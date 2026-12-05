#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456bff00_33 s_1402bd670_32
#define s_1456bfbd0_33 s_14041fc70_0
#define s_1456bfbd0_34 s_14041fc70_0
#define s_1456bfbd0_0 s_1406990c0_0
#define s_1456bfbd0_32 s_141924430_16
#define s_1456bf020_33 s_141c89010_32
#define s_1456bf020_35 s_1400535c0_34
#define s_1456bf5d0_33 s_1445f50c0_33
#define s_1456bff00_32 s_140007210_32
#define s_1456bff80_32 s_140007210_32

struct s_1456bf020_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bf020_32) == 136, "");
struct s_1456bf020_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bf020_34) == 24, "");
struct s_1456bf5d0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[21052];
    uint32_t f0x52d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bf5d0_32) == 21208, "");
struct s_1456bf660_0 {
    uint8_t _pad_0x0[21176];
    uint64_t f0x52b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bf660_0) == 21184, "");
struct s_1456bf660_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bf660_32) == 160, "");
struct s_1456bff80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bff80_0) == 32, "");
struct s_1456c0030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c0030_0) == 40, "");
#define s_1456bf830_32 class_14663e700
#define s_1456bfc80_32 class_14663e700
#define s_1456bfda0_32 class_14663e700
#define s_1456bfb80_32 class_14663ea80
#define s_1456bfb80_0 class_14663eae8

struct class_146636ac0;
struct class_14663e438;
struct class_14663e450;
struct class_14663eae8;
struct class_14663faf0;
struct class_146732910;
struct class_146734ed0;
struct class_146735790;
#define s_1456bfb80_0 class_14663eae8
struct class_14663eae8;
struct s_1406990c0_0;
struct s_1456bff80_0;
struct s_1456c0030_0;

extern const uint8_t g_14663fd24[];

void sub_1456bf660(struct class_146636ac0 *a1);
void sub_1456bf830(void *a1);
void sub_1456bfb80(struct s_1456bfb80_0 *a1);
void sub_1456bfbd0(struct s_1456bfbd0_0 *a1);
void sub_1456bfc80(void *a1);
uint64_t sub_1456bfda0(void *a1);
void sub_1456bff00(void *a1);
void sub_1456bff80(struct s_1456bff80_0 *a1);
uint128_t sub_1456c0030(struct s_1456c0030_0 *a1);

#ifdef __cplusplus
}
#endif
