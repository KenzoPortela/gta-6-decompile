#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572e5c0_33 s_1400016d0_33
#define s_14572e5c0_34 s_1400016d0_33
#define s_14572e840_32 s_1400016d0_33
#define s_14572e840_33 s_1400016d0_33
#define s_14572e9d0_32 s_1400016d0_33
#define s_14572e9d0_33 s_1400016d0_33
#define s_14572e9d0_34 s_1400016d0_33
#define s_14572e080_0 s_1404f4ef0_43
#define s_14572e3b0_0 s_1404f4ef0_43
#define s_14572e450_0 s_1404f4ef0_43
#define s_14572e9d0_0 s_1404f4ef0_43
#define s_14572eb60_0 s_1404f4ef0_43
#define s_14572eb60_33 s_1445567e0_0
#define s_14572e080_33 s_1406e18e0_32
#define s_14572e080_35 s_14065e440_34
#define s_14572e080_37 s_14000e2a0_37
#define s_14572e370_32 s_1400535c0_34
#define s_14572e6d0_0 s_14572e450_32
#define s_14572e450_33 s_1400019e0_34
#define s_14572e450_35 s_14572e450_34
#define s_14572e5c0_32 s_140001550_32
#define s_14572e5c0_35 s_140003a10_33
#define s_14572e5c0_36 s_140003a10_33
#define s_14572e6d0_32 s_140001440_32
#define s_14572e6d0_33 s_140001440_32
#define s_14572e6d0_34 s_140001440_34
#define s_14572e840_34 s_14003c490_41
#define s_14572e840_35 s_14003d350_38
#define s_14572e840_36 s_14036a640_0
#define s_14572eb60_32 s_140051d40_34
#define s_14572eb60_34 s_1404a9040_32
#define s_14572eb60_35 s_1404a9040_32
#define s_14572eb60_36 s_1404a9040_32
#define s_14572eb60_37 s_1404a9040_32

struct s_14572e080_34 {
    uint8_t _pad_0x0[327];
    uint8_t f0x147_8;
    uint8_t _pad_0x148[4];
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[387];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572e080_34) == 728, "");
struct s_14572e080_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[135];
    uint8_t f0x15b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572e080_36) == 348, "");
struct s_14572e3b0_32 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572e3b0_32) == 712, "");
struct s_14572e450_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8952];
    uint32_t f0x230c_32;
    uint8_t _pad_0x2310[256];
    uint64_t f0x2410_64;
    uint32_t f0x2418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572e450_32) == 9244, "");
struct s_14572e450_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572e450_34) == 152, "");
#define s_14572e080_32 class_1463b5c60

struct class_1463b0070;
struct class_1463b57f0;
struct s_14572e450_32;

void sub_14572e080(struct class_1463b0070 *a1);
void sub_14572e370(uint8_t a1, uint32_t a2, uint8_t a3);
void sub_14572e3b0(struct class_1463b0070 *a1);
void sub_14572e450(struct class_1463b0070 *a1, uint8_t a2);
uint64_t sub_14572e6d0(struct s_14572e6d0_0 *a1, uint8_t a2);
void sub_14572e9d0(struct class_1463b0070 *a1);
void sub_14572eb60(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
