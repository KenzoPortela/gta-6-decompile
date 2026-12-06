#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a1ea50_0 s_1400016d0_33
#define s_144a1edf0_0 s_1400016d0_33
#define s_144a1edf0_35 s_1400016d0_33
#define s_144a1efb0_0 s_1400016d0_33
#define s_144a1efb0_37 s_1400016d0_33
#define s_144a20980_3 s_14076ff70_0
#define s_144a20980_32 s_14076ff70_0
#define s_144a20200_34 s_1408e4d10_0
#define s_144a20ce0_16 s_140f31930_1
#define s_144a1e5f0_33 s_143401560_0
#define s_144a1ea50_34 s_143401560_0
#define s_144a1e5f0_32 s_1402254e0_33
#define s_144a1ea50_32 s_1402254e0_33
#define s_144a1ec40_32 s_1405c9a70_37
#define s_144a1ec40_33 s_140735dc0_32
#define s_144a1ed60_32 s_1401a1ca0_32
#define s_144a1ed60_33 s_14003d350_38
#define s_144a1edf0_33 s_140003730_35
#define s_144a1edf0_34 s_140001440_34
#define s_144a1efb0_32 s_140a81c30_33
#define s_144a1efb0_33 s_140307320_34
#define s_144a1efb0_36 s_140003340_34
#define s_144a1f470_32 s_1400b34d0_33
#define s_144a1f470_33 s_14031ee20_32
#define s_144a1f470_34 s_140003730_35
#define s_144a1f470_35 s_140316980_32
#define s_144a1f850_0 s_144a1f760_0
#define s_144a1f850_32 s_144a1f760_32
#define s_144a1f850_1 s_14102fa60_1
#define s_144a1ff10_16 s_140d4f630_38
#define s_144a1ff10_32 s_140d4f630_38
#define s_144a20200_32 s_140388ac0_34
#define s_144a20200_33 s_140007b80_0
#define s_144a20360_32 s_140001440_32
#define s_144a20360_34 s_140b63250_36
#define s_144a20ce0_32 s_140090860_32
#define s_140b6a2b0_0 s_14076ff70_0

struct s_144a1edf0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1edf0_32) == 144, "");
struct s_144a1efb0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1efb0_34) == 20, "");
struct s_144a1efb0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1efb0_35) == 64, "");
struct s_144a1f6b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1f6b0_0) == 72, "");
struct s_144a1f760_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1f760_0) == 220, "");
struct s_144a1f760_32 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1f760_32) == 76, "");
struct s_144a200e0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a200e0_1) == 24, "");
struct s_144a20360_33 {
    uint8_t _pad_0x0[4912];
    union { uint32_t f0x1330_32; float f0x1330_f32; };
    uint8_t _pad_0x1334[2940];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a20360_33) == 7864, "");
struct s_144a20480_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
    uint8_t _pad_0x2a6b[1];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
    uint8_t _pad_0x2a6f[537];
    uint16_t f0x2c88_16;
    uint8_t f0x2c8a_8;
    uint8_t _pad_0x2c8b[9];
    uint16_t f0x2c94_16;
    uint8_t f0x2c96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a20480_32) == 11415, "");
#define s_144a1e5f0_0 class_1462e6510
#define s_144a20d30_32 class_146628a10
#define s_144a1ea50_33 class_146699e40
#define s_144a20cd0_0 class_1466c8390
#define s_144a20ce0_0 class_1466c8390
#define s_144a20e60_0 class_1466c83b0
#define s_144a20e70_0 class_1466c83b0

struct class_1462e6510;
struct class_1466c8390;
struct s_14076ff70_0;
struct s_140f31930_1;
#define s_144a1e5f0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144a1f6b0_0;
struct s_144a1f760_0;
struct s_144a1f760_0;
struct s_14102fa60_1;
struct s_144a200e0_1;
struct s_14076ff70_0;
#define s_144a20e60_0 class_1466c83b0
struct class_1466c83b0;
#define s_144a20e70_0 class_1466c83b0
struct class_1466c83b0;

extern const uint8_t g_1466c8390[];
extern uint16_t g_148012982;
extern uint8_t g_148012988[];
extern uint32_t g_14a945190;

int32_t sub_144a1e5f0(struct s_144a1e5f0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
int32_t sub_144a1ea50(struct s_144a1ea50_0 *a1, uint32_t a2, void *a3, uint32_t a4);
int8_t sub_144a1ec40(uint32_t a1);
void sub_144a1eca0(void);
void *sub_144a1ed60(void *a1);
void sub_144a1edf0(struct s_144a1edf0_0 *a1, void *a2);
void sub_144a1efb0(struct s_144a1efb0_0 *a1, uint32_t a2);
int8_t sub_144a1f420(void *a1);
int32_t sub_144a1f470(void);
void sub_144a1f4f0(uint64_t a1, void *a2);
void *sub_144a1f5e0(void *a1, uint64_t a2);
void sub_144a1f6b0(struct s_144a1f6b0_0 *a1, void *a2);
void sub_144a1f760(struct s_144a1f760_0 *a1, struct s_144a1f850_1 *a2, void *a3);
void sub_144a1f850(struct s_144a1f850_0 *a1, struct s_144a1f850_1 *a2);
void sub_144a1ff10(void *a1, void *a2, void *a3, void *a4);
void sub_144a200e0(void *a1, struct s_144a200e0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_144a20200(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_144a20360(void *a1, void *a2);
float sub_144a203d0(uint32_t a1);
uint64_t sub_144a20400(void *a1, struct s_140b6a2b0_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_144a20480(struct s_140b6a2b0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_144a207e0(struct s_140b6a2b0_0 *a1, uint128_t a2, float a3, uint64_t a4, uint64_t a5);
int32_t sub_144a20840(struct s_140b6a2b0_0 *a1, uint8_t a2, struct s_140b6a2b0_0 *a3, struct s_140b6a2b0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_144a20980(void *a1, struct s_140b6a2b0_0 *a2, uint8_t a3, struct s_144a20980_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144a20cd0(struct class_1466c8390 *a1);
void sub_144a20ce0(struct class_1466c8390 *a1);
int8_t class_1466c8390__vf1(uint64_t a1, uint32_t a2);
void *class_1466c8390__vf2(uint64_t a1, void *a2);
int8_t class_1466c83b0__vf1(uint64_t a1, uint32_t a2);
void *class_1466c83b0__vf2(uint64_t a1, void *a2);
void sub_144a20e60(struct s_144a20e60_0 *a1);
void sub_144a20e70(struct s_144a20e70_0 *a1);
int32_t sub_144a20e80(struct class_1462e6510 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
