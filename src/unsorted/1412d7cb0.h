#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d7f00_34 s_1400525e0_35
#define s_1412d80a0_2 s_1412d7cb0_1
#define s_1412d7f00_33 s_140014650_34
#define s_1412d7f00_35 s_140434cb0_36
#define s_1412d7fb0_1 s_140003fc0_0
#define s_1402017b0_2 s_14006eb50_1
#define s_144f13100_0 s_1402017b0_2

struct s_1412d7cb0_1 {
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[24];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[64];
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d7cb0_1) == 600, "");
struct s_1412d7cb0_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[19];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d7cb0_32) == 30, "");
struct s_1412d7f00_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d7f00_32) == 80, "");
#define s_1412d7e50_0 class_14631ed10
#define s_1412d7e90_0 class_14631ed10
#define s_1412d7f00_0 class_14631ed10
#define s_1412d80a0_0 class_14631ed10

struct class_14631ed10;
struct s_14006eb50_1;
struct s_1412d7cb0_1;
struct s_140003fc0_0;
struct s_1412d7cb0_1;
struct s_14006eb50_1;

void sub_1412d7fb0(struct s_144f13100_0 *a1, struct s_1412d7fb0_1 *a2);

#ifdef __cplusplus
}
#endif
