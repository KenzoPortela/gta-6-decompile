#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14381b130_36 s_1400016d0_33
#define s_14381b130_37 s_1400016d0_33
#define s_14381bd70_1 s_1400016d0_33
#define s_14381c5f0_32 s_14006d010_1
#define s_14381bd70_2 s_1404d8000_33
#define s_14381be70_2 s_1404d8000_33
#define s_14381c2e0_2 s_1404d8000_33
#define s_14381c5f0_1 s_141a7b4d0_0
#define s_14381be70_32 s_14381aef0_34
#define s_14381b130_32 s_140001440_32
#define s_14381b130_33 s_140049ac0_32
#define s_14381b130_34 s_14004a9e0_33
#define s_14381b130_35 s_14000a5e0_32
#define s_14381b130_38 s_140001440_32
#define s_14381b130_40 s_140d80780_35
#define s_14381b130_42 s_14004a9e0_33
#define s_14381b130_43 s_140001440_32
#define s_14381b130_44 s_140049ac0_32
#define s_14381b130_45 s_14004a9e0_33
#define s_14381b130_46 s_140003a10_33
#define s_14381bd70_32 s_140bb0dc0_35
#define s_14381be70_33 s_14003d350_38
#define s_14381c5f0_33 s_14000a5e0_32
#define s_14501bc50_0 s_1407ccb90_0
#define s_1407ccb90_0 s_140384900_34

struct s_14381b130_39 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1300];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381b130_39) == 1364, "");
struct s_14381b130_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[269];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381b130_41) == 521, "");
struct s_14381bff0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381bff0_0) == 84, "");
struct s_14381bff0_1 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381bff0_1) == 76, "");
struct s_14381c5f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381c5f0_0) == 242, "");
#define s_14381c290_0 class_14638be60
#define s_14381be70_0 class_146511ec0
#define s_14381c2e0_0 class_146511ec0

struct class_146511ec0;
struct s_1400016d0_33;
struct s_1404d8000_33;
struct s_1404d8000_33;
struct s_14381bff0_0;
struct s_14381bff0_1;
#define s_14381c290_0 class_14638be60
struct class_14638be60;
struct s_1404d8000_33;
struct s_141a7b4d0_0;
struct s_140384900_34;

extern uint64_t g_146c4f3c0;

void sub_14381bd70(struct class_146511ec0 *a1, struct s_14381bd70_1 *a2, struct s_14381bd70_2 *a3);
float sub_14381be00(uint128_t a1, void *a2);
float sub_14381be70(struct class_146511ec0 *a1, uint128_t a2, struct s_14381be70_2 *a3, void *a4);
float sub_14381bff0(struct s_14381bff0_0 *a1, struct s_14381bff0_1 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6);
float sub_14381c290(struct s_14381c290_0 *a1, float a2);
uint128_t sub_14381c2e0(struct class_146511ec0 *a1, struct s_14501bc50_0 *a2, struct s_14381c2e0_2 *a3);
uint128_t sub_14381c5f0(struct class_146511ec0 *a1, struct s_14381c5f0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
