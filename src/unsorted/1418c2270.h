#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c2270_33 s_140034e90_1
#define s_1418c2270_53 s_14010ab40_32
#define s_1418c2270_34 s_140129050_34
#define s_1418c2270_1 s_1418c1be0_1
#define s_1418c2270_35 s_14001de10_33
#define s_1418c2270_36 s_140051bc0_1
#define s_1418c2270_38 s_14001de10_33
#define s_1418c2270_39 s_14001bfc0_32
#define s_1418c2270_40 s_1401a8010_41
#define s_1418c2270_42 s_14001de10_33
#define s_1418c2270_43 s_14001bfc0_32
#define s_1418c2270_46 s_14001de10_33
#define s_1418c2270_47 s_14001bfc0_32

struct s_1418c2270_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_37) == 15160, "");
struct s_1418c2270_41 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_41) == 15160, "");
struct s_1418c2270_44 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_44) == 15192, "");
struct s_1418c2270_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_45) == 15160, "");
struct s_1418c2270_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_48) == 15160, "");
struct s_1418c2270_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_49) == 60, "");
struct s_1418c2270_50 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[1852];
    union { uint32_t f0x778_32; float f0x778_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_50) == 1916, "");
struct s_1418c2270_51 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[61];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[1770];
    union { uint32_t f0x778_32; float f0x778_f32; };
    uint8_t _pad_0x77c[544];
    uint32_t f0x99c_32;
    uint32_t f0x9a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_51) == 2468, "");
struct s_1418c2270_52 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[77];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2270_52) == 142, "");
#define s_1418c2270_32 class_14667eb80
#define s_1418c2270_54 class_14667eb80
#define s_1418c2270_0 class_146697e90

struct class_146697e90;
struct s_1418c1be0_1;

extern const uint8_t g_14669deb0[];

uint64_t sub_1418c2270(struct class_146697e90 *a1, struct s_1418c2270_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
