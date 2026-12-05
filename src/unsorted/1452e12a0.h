#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e14a0_1 s_140504ab0_3
#define s_1452e14a0_33 s_140003fc0_36
#define s_1452e14a0_35 s_140003fc0_36
#define s_1452e14a0_37 s_140003fc0_36
#define s_1452e14a0_39 s_140049ac0_43
#define s_1452e14a0_40 s_1452e14a0_38
#define s_1452e14a0_42 s_1452e14a0_41

struct s_1452e12a0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[6716];
    uint8_t f0x1ad8_8;
    uint8_t _pad_0x1ad9[111];
    uint64_t f0x1b48_64;
    uint32_t f0x1b50_32;
    uint8_t _pad_0x1b54[4];
    uint32_t f0x1b58_32;
    uint8_t _pad_0x1b5c[21140];
    uint32_t f0x6df0_32;
    uint8_t f0x6df4_8;
    uint8_t _pad_0x6df5[3];
    uint32_t f0x6df8_32;
    uint8_t f0x6dfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e12a0_0) == 28157, "");
struct s_1452e12a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e12a0_32) == 64, "");
struct s_1452e12a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e12a0_33) == 16, "");
struct s_1452e14a0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e14a0_2) == 41, "");
struct s_1452e14a0_38 {
    uint8_t _pad_0x0[28156];
    uint8_t f0x6dfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e14a0_38) == 28157, "");
struct s_1452e14a0_41 {
    uint8_t _pad_0x0[28148];
    uint8_t f0x6df4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e14a0_41) == 28149, "");
#define s_1452e14a0_32 class_1464de9c0
#define s_1452e14a0_34 class_1464de9c0
#define s_1452e14a0_36 class_1464de9c0

struct s_1452e12a0_0;
struct s_140504ab0_3;
struct s_1452e14a0_2;

int8_t sub_1452e12a0(struct s_1452e12a0_0 *a1, struct s_1452e14a0_1 *a2);
void sub_1452e14a0(void *a1, struct s_1452e14a0_1 *a2, struct s_1452e14a0_2 *a3);

#ifdef __cplusplus
}
#endif
