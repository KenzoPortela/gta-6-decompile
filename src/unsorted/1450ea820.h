#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ea820_32 s_1400778c0_32
#define s_1450ea820_33 s_140001140_32
#define s_1450eaaf0_0 s_1450eaab0_0

struct s_1450ea820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2768];
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[216];
    uint64_t f0xbf0_64;
    uint8_t _pad_0xbf8[192];
    uint32_t f0xcb8_32;
    uint32_t f0xcbc_32;
    uint8_t f0xcc0_8;
    uint8_t f0xcc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ea820_0) == 3266, "");
struct s_1450eaab0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450eaab0_0) == 165, "");
#define s_1450eaaa0_0 class_14634d3f0

struct class_14634d3f0;
struct class_146354540;
struct s_1450ea820_0;
struct s_1450eaab0_0;
struct s_1450eaab0_0;

void sub_1450ea820(struct s_1450ea820_0 *a1);
uint64_t class_14634d3f0__vf5(struct class_14634d3f0 *self);
void sub_1450eaaa0(struct class_14634d3f0 *a1);
void sub_1450eaab0(struct s_1450eaab0_0 *a1);
uint64_t sub_1450eaaf0(struct s_1450eaaf0_0 *a1);
void sub_1450eaba0(struct class_14634d3f0 *a1);

#ifdef __cplusplus
}
#endif
