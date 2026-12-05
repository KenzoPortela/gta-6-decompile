#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424f9500_41 s_140049ac0_35
#define s_1424f83f0_0 s_14026f7a0_0
#define s_1424f9500_1 s_14026f7a0_0
#define s_1424f83f0_32 s_14026f7a0_32
#define s_1424f9500_34 s_14026f7a0_32
#define s_1424f83f0_33 s_14026f7a0_33
#define s_1424f9500_33 s_14026f7a0_33
#define s_1424f83f0_37 s_14026f7a0_38
#define s_1424f83f0_34 s_1415d3270_34
#define s_1424f83f0_35 s_1415d3270_34
#define s_1424f83f0_36 s_140973290_38
#define s_1424f83f0_39 s_1404184a0_51
#define s_1424f83f0_40 s_1424f83f0_38
#define s_1424f83f0_41 s_1404184a0_51
#define s_1424f83f0_42 s_1424f83f0_38
#define s_1424f83f0_43 s_1404184a0_51
#define s_1424f83f0_44 s_1415d3270_34
#define s_1424f83f0_45 s_140973290_38
#define s_1424f9500_32 s_140050480_35
#define s_1424f9500_35 s_1424f83f0_38
#define s_1424f9500_36 s_1404184a0_51
#define s_1424f9500_38 s_1400f3720_54
#define s_1424f9500_42 s_140003730_35
#define s_1424f9500_43 s_140003730_35
#define s_1424f9500_44 s_14001cf20_0

struct s_1424f83f0_38 {
    uint8_t _pad_0x0[2784];
    uint64_t f0xae0_64;
    uint8_t _pad_0xae8[1960];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f83f0_38) == 4756, "");
struct s_1424f9500_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9500_37) == 64, "");
struct s_1424f9500_39 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[40];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9500_39) == 68, "");
struct s_1424f9500_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9500_40) == 24, "");

struct s_14026f7a0_0;
struct s_14026f7a0_0;

void sub_1424f83f0(struct s_1424f83f0_0 *a1, uint128_t a2);
float sub_1424f9500(uint128_t a1, struct s_1424f9500_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
