#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426e3c30_0 s_1400016d0_33
#define s_1426e3c30_38 s_1400016d0_33
#define s_1426e3a70_1 s_140001440_32
#define s_1426e3a70_32 s_1401af390_32
#define s_1426e3a70_33 s_140068730_33
#define s_1426e3a70_34 s_140001440_32
#define s_1426e3c30_32 s_140001550_32
#define s_1426e3c30_33 s_140068730_33
#define s_1426e3c30_34 s_140001440_32
#define s_1426e3c30_36 s_14000c2f0_34
#define s_1426e3c30_37 s_1402eb9d0_33
#define s_1426e3c30_39 s_140518a00_35
#define s_1426e3c30_40 s_1402d18b0_33
#define s_1426e3c30_41 s_140003a10_33
#define s_1426e3c30_42 s_140003fc0_33
#define s_1426e3c30_44 s_1426e3c30_43
#define s_1426e3c30_45 s_1400019e0_34
#define s_1426e3c30_46 s_1400019e0_34
#define s_1426e3c30_47 s_140001440_34
#define s_1426e3c30_48 s_140001440_34

struct s_1426e3a30_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e3a30_2) == 25, "");
struct s_1426e3a70_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e3a70_35) == 2208, "");
struct s_1426e3a70_36 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[142];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e3a70_36) == 251, "");
struct s_1426e3c30_35 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[7];
    uint8_t f0x3c3_8;
    uint8_t _pad_0x3c4[652];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e3c30_35) == 1624, "");
struct s_1426e3c30_43 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[137];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e3c30_43) == 168, "");

struct class_14620b310;
struct s_1426e3a30_2;
struct s_140001440_32;
struct s_1400016d0_33;

extern uint32_t g_14a9517c8;

int8_t class_14620b310__vf50(uint64_t a1, struct s_1426e3c30_0 *a2, struct s_1426e3a30_2 *a3);
void *sub_1426e3c30(struct s_1426e3c30_0 *a1);

#ifdef __cplusplus
}
#endif
