#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145170020_0 s_144bae080_0
#define s_145170020_3 s_140076200_36
#define s_145170020_33 s_1400955c0_34
#define s_1451704b0_32 s_140051d40_34

struct s_145170020_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[65];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145170020_2) == 91, "");
struct s_145170020_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[9];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[6];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145170020_32) == 48, "");
struct s_145170580_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[532];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[683];
    uint8_t f0x4d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145170580_0) == 1233, "");
struct s_145170580_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[68];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145170580_32) == 312, "");

struct class_146535930;
struct s_144bae080_0;
struct s_145170020_2;
struct s_140076200_36;
struct s_145170580_0;

uint64_t sub_145170020(struct s_145170020_0 *a1, uint128_t a2, struct s_145170020_2 *a3, struct s_145170020_3 *a4, uint64_t a5);
void class_14651c380__vf15(uint64_t a1, void *a2, void *a3);
void class_146535930__vf15(struct class_146535930 *self, void *a2, void *a3, uint128_t a4);
void sub_145170580(struct s_145170580_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
