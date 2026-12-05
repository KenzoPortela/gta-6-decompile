#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e3290_41 s_1400b2010_0
#define s_1451e3290_0 s_14018e5b0_0
#define s_1451e3290_34 s_14018e5b0_0
#define s_1451e3290_42 s_1401a30f0_1
#define s_1451e3290_35 s_1401279b0_32
#define s_1451e3290_36 s_1401279b0_32
#define s_1451e3290_37 s_1401279b0_32
#define s_1451e3290_38 s_1401279b0_32
#define s_1451e3290_39 s_140080cb0_32
#define s_1451e3290_40 s_140001440_32
#define s_1451e3290_43 s_140343e30_32
#define s_1451e3290_44 s_1401279b0_32

struct s_1451e3290_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e3290_2) == 79, "");
struct s_1451e3290_32 {
    uint8_t _pad_0x0[2600];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[84];
    union { uint32_t f0xa80_32; float f0xa80_f32; };
    uint8_t _pad_0xa84[44];
    uint32_t f0xab0_32;
    uint8_t _pad_0xab4[54];
    uint8_t f0xaea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e3290_32) == 2795, "");
#define s_1451e3290_33 class_1465fb480

struct s_14018e5b0_0;
struct s_1451e3290_2;

extern uint8_t g_149e2fc64;
extern uint8_t g_149e2fc80[];

void sub_1451e3290(struct s_1451e3290_0 *a1, uint32_t a2, struct s_1451e3290_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
