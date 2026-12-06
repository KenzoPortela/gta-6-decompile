#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426efc30_1 s_1400016d0_33
#define s_1426f01e0_1 s_1400016d0_33
#define s_1426f0320_0 s_1400016d0_33
#define s_1426f0740_0 s_1400016d0_33
#define s_1426f0740_1 s_1400016d0_33
#define s_1426f0320_33 s_140918ff0_40
#define s_1426efc30_2 s_1426e3a30_2
#define s_1426efc30_33 s_140003340_34
#define s_1426efc30_35 s_14036a5e0_0
#define s_1426efc30_39 s_14006a130_0
#define s_1426efc30_41 s_140088aa0_34
#define s_1426efc30_42 s_14003d350_38
#define s_1426efc30_43 s_14000e2a0_37
#define s_1426efc30_45 s_140007210_32
#define s_1426f01e0_32 s_1400ce820_33
#define s_1426f01e0_33 s_14081cef0_37
#define s_1426f01e0_34 s_1409073a0_32
#define s_1426f01e0_35 s_1401f7500_64
#define s_1426f01e0_37 s_1400882c0_35
#define s_1426f02e0_32 s_1403e7e90_32
#define s_1426f0320_32 s_14025d7f0_33
#define s_1426f0320_34 s_1414a3c10_33
#define s_1426f0320_35 s_140001440_34
#define s_1426f0700_32 s_140590360_32
#define s_1426f0740_33 s_1400179c0_32
#define s_1426f0740_35 s_1405a7db0_53

struct s_1426efc30_32 {
    uint8_t _pad_0x0[94];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[137];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_32) == 236, "");
struct s_1426efc30_34 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_34) == 1416, "");
struct s_1426efc30_36 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[139];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_36) == 200, "");
struct s_1426efc30_37 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
    uint8_t _pad_0x13b8[612];
    uint32_t f0x161c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_37) == 5664, "");
struct s_1426efc30_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9936];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_38) == 10081, "");
struct s_1426efc30_40 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426efc30_40) == 2352, "");
struct s_1426f01e0_36 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f01e0_36) == 4592, "");
struct s_1426f0740_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f0740_34) == 432, "");
#define s_1426f0740_32 class_1463e5de0
#define s_1426efc30_44 class_146628a10
#define s_1426efc30_46 class_146628a10

struct class_14621bee0;
struct s_1400016d0_33;
struct s_1426e3a30_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1477b1a50;

uint64_t class_14621bee0__vf50(uint64_t a1, struct s_1426efc30_1 *a2, struct s_1426efc30_2 *a3);
void *sub_1426f02e0(uint32_t a1);
int32_t sub_1426f0320(struct s_1426f0320_0 *a1);
void *sub_1426f0700(uint32_t a1);
int32_t sub_1426f0740(struct s_1426f0740_0 *a1, struct s_1426f0740_1 *a2);

#ifdef __cplusplus
}
#endif
