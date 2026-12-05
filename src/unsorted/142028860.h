#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142028860_33 s_1400016d0_33
#define s_142028860_34 s_1400016d0_33
#define s_142028860_38 s_1400028d0_0
#define s_142028860_39 s_140117d30_32
#define s_142028860_32 s_140bc7cf0_1
#define s_142028860_1 s_141999960_1
#define s_142028860_3 s_141999960_3
#define s_142028860_36 s_14048b700_56
#define s_142028860_37 s_140001440_32
#define s_142028860_41 s_1400f9c40_32
#define s_142028860_42 s_14005feb0_0
#define s_142028860_44 s_140001440_32
#define s_142028860_45 s_140001440_32
#define s_142028860_47 s_14014e780_34
#define s_142028860_48 s_140051d40_34
#define s_142028860_50 s_1403979d0_38

struct s_142028860_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[1];
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[1];
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[2];
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[28];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_0) == 82, "");
struct s_142028860_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_35) == 4304, "");
struct s_142028860_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_40) == 24, "");
struct s_142028860_43 {
    uint8_t _pad_0x0[45];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[70];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[21];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[17];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[25];
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[70];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[21];
    uint8_t f0x116_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_43) == 279, "");
struct s_142028860_46 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_46) == 4304, "");
struct s_142028860_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_49) == 24, "");
struct s_142028860_51 {
    uint8_t _pad_0x0[16960];
    uint32_t f0x4240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028860_51) == 16964, "");

struct s_142028860_0;
struct s_141999960_1;
struct s_141999960_3;

uint64_t sub_142028860(struct s_142028860_0 *a1, struct s_142028860_1 *a2, void *a3, struct s_142028860_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
