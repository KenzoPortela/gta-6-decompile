#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ec7d0_32 s_1400016d0_33
#define s_1444ecbe0_0 s_1400016d0_33
#define s_1444ece90_0 s_1400016d0_33
#define s_1444ed180_0 s_1400016d0_33
#define s_1444ed2d0_0 s_1400016d0_33
#define s_1444ec7d0_34 s_1401f16c0_32
#define s_1444ec7d0_0 s_140007b80_0
#define s_1444ecbe0_1 s_1444ec7d0_1
#define s_1444ec7d0_33 s_140b2ce50_33
#define s_1444ecbe0_32 s_140057970_32
#define s_1444ecbe0_33 s_1400019e0_34
#define s_1444ece90_32 s_140057970_32
#define s_1444ed130_32 s_140040120_33
#define s_1444ed130_33 s_140005030_32
#define s_1444ed180_32 s_140003c80_32
#define s_1444ed2d0_32 s_140001550_32
#define s_1444ed2d0_34 s_140003a10_33

struct s_1444ec7d0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[2];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[5];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ec7d0_1) == 80, "");
struct s_1444ed2d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[168];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ed2d0_1) == 244, "");
struct s_1444ed2d0_33 {
    uint8_t _pad_0x0[892];
    uint16_t f0x37c_16;
    uint8_t f0x37e_8;
    uint8_t _pad_0x37f[289];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ed2d0_33) == 1200, "");
#define s_1444ece90_33 class_146628a10

struct class_1463c0040;
struct s_140007b80_0;
struct s_1444ec7d0_1;
struct s_1400016d0_33;
struct s_1444ec7d0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1444ed2d0_1;

int8_t sub_1444ec7d0(struct s_1444ec7d0_0 *a1, struct s_1444ec7d0_1 *a2);
int32_t sub_1444ecbe0(struct s_1444ecbe0_0 *a1, struct s_1444ecbe0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5);
void *sub_1444ece90(struct s_1444ece90_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint64_t a13, uint8_t a14);
void sub_1444ed130(void *a1, void *a2, void *a3);
struct class_1463c0040 *sub_1444ed180(struct s_1444ed180_0 *a1, uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint64_t a11);
int32_t sub_1444ed2d0(struct s_1444ed2d0_0 *a1, struct s_1444ed2d0_1 *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
