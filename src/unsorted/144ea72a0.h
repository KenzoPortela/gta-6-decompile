#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea8860_1 s_1407f9c00_2
#define s_144ea88f0_32 s_1408af030_32
#define s_144ea7a90_0 s_1435387a0_0
#define s_144ea8110_2 s_1435387a0_0
#define s_144ea8f30_0 s_1435387a0_0
#define s_144ea72a0_32 s_140001550_32
#define s_144ea72a0_34 s_140040120_33
#define s_144ea72a0_35 s_140003a10_33
#define s_144ea72a0_36 s_140073030_34
#define s_144ea72a0_37 s_140040120_33
#define s_144ea72a0_38 s_140040120_33
#define s_144ea72a0_39 s_144ea72a0_1
#define s_144ea72a0_42 s_144ea72a0_1
#define s_144ea72a0_43 s_144ea72a0_1
#define s_144ea7870_1 s_140005a50_0
#define s_144ea7990_1 s_140005a50_0
#define s_144ea7a90_32 s_140481920_32
#define s_144ea8110_1 s_144ea7a90_33
#define s_144ea8110_32 s_140040120_33
#define s_144ea8110_33 s_140b009e0_33
#define s_144ea8400_33 s_140698950_32
#define s_144ea8400_34 s_14013b300_32
#define s_144ea8520_32 s_140014c60_34
#define s_144ea88f0_1 s_140025f40_2
#define s_144ea8b70_32 s_140001550_32
#define s_144ea8b70_33 s_140001550_33
#define s_144ea93a0_0 s_140f9a8d0_33
#define s_1407f9c00_2 s_1400044d0_32

struct s_144ea72a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea72a0_1) == 16, "");
struct s_144ea72a0_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea72a0_41) == 24, "");
struct s_144ea7a90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4124];
    uint32_t f0x1070_32;
    uint32_t f0x1074_32;
    uint8_t _pad_0x1078[264];
    uint32_t f0x1180_32;
    uint32_t f0x1184_32;
    uint8_t _pad_0x1188[4264];
    uint32_t f0x2230_32;
    uint32_t f0x2234_32;
    uint8_t _pad_0x2238[13064];
    uint16_t f0x5540_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea7a90_1) == 21826, "");
struct s_144ea7a90_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[208];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[52];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[60];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[7];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea7a90_33) == 352, "");
struct s_144ea8080_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8080_1) == 68, "");
struct s_144ea8080_2 {
    uint8_t _pad_0x0[13056];
    uint16_t f0x3300_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8080_2) == 13058, "");
struct s_144ea8110_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8110_0) == 68, "");
struct s_144ea8400_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8400_3) == 176, "");
struct s_144ea8400_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[344];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8400_32) == 385, "");
struct s_144ea8600_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8600_0) == 36, "");
struct s_144ea8750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8750_32) == 24, "");
struct s_144ea8750_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea8750_33) == 24, "");
struct s_144ea93a0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea93a0_1) == 73, "");
#define s_144ea88f0_0 class_146324a90
#define s_144ea79f0_0 class_1466d3c90
#define s_144ea72a0_33 class_1466dfc30
#define s_144ea72a0_40 class_1466dfc30

struct class_146324a90;
struct class_1466dfc30;
struct class_146719470;
struct s_144ea72a0_1;
struct s_140005a50_0;
struct s_140005a50_0;
#define s_144ea79f0_0 class_1466d3c90
struct class_1466d3c90;
struct s_1435387a0_0;
struct s_144ea7a90_1;
struct s_144ea8080_1;
struct s_144ea8080_2;
struct s_144ea8110_0;
struct s_144ea7a90_33;
struct s_1435387a0_0;
struct s_144ea8400_3;
struct s_144ea8600_0;
struct s_1400044d0_32;
#define s_144ea88f0_0 class_146324a90
struct class_146324a90;
struct s_140025f40_2;
struct s_1435387a0_0;
struct s_140f9a8d0_33;
struct s_144ea93a0_1;

extern const uint8_t g_14641b730[];
extern const uint8_t g_14641b734[];
extern uint32_t g_146dd5894;
extern uint32_t g_149247f60;
extern uint32_t g_149247f64;

void sub_144ea72a0(void *a1, struct s_144ea72a0_1 *a2);
float sub_144ea7840(uint32_t a1, uint32_t a2, void *a3, void *a4);
int32_t class_1466dfc30__vf22(struct class_1466dfc30 *self, struct s_144ea7870_1 *a2);
uint128_t class_1466dfc30__vf12(struct class_1466dfc30 *self, void *a2, void *a3);
int8_t class_146719470__vf22(struct class_146719470 *self, struct s_144ea7990_1 *a2);
uint128_t sub_144ea79f0(struct s_144ea79f0_0 *a1, void *a2);
int8_t sub_144ea7a90(struct s_144ea7a90_0 *a1, struct s_144ea7a90_1 *a2);
int32_t sub_144ea8070(uint64_t a1, void *a2);
void sub_144ea8080(void *a1, struct s_144ea8080_1 *a2, struct s_144ea8080_2 *a3);
void sub_144ea8110(struct s_144ea8110_0 *a1, struct s_144ea8110_1 *a2, struct s_144ea8110_2 *a3);
float sub_144ea8400(void *a1, void *a2, uint8_t a3, struct s_144ea8400_3 *a4);
void *sub_144ea8520(uint32_t a1, void *a2, void *a3);
int32_t sub_144ea8550(void);
float sub_144ea85a0(void);
void *sub_144ea8600(struct s_144ea8600_0 *a1);
int32_t sub_144ea8680(uint64_t a1, void *a2);
void *sub_144ea8750(uint32_t a1, void *a2, void *a3);
int32_t class_146324a90__vf8(struct class_146324a90 *self, struct s_144ea8860_1 *a2);
int32_t sub_144ea8860(struct s_144ea88f0_0 *a1, struct s_144ea8860_1 *a2, float a3, float a4);
int32_t sub_144ea88a0(struct s_144ea88f0_0 *a1, void *a2);
uint64_t sub_144ea88c0(void *a1, void *a2, void *a3, void *a4);
int32_t sub_144ea88f0(struct s_144ea88f0_0 *a1, struct s_144ea88f0_1 *a2);
float sub_144ea8b40(void *a1, void *a2, void *a3);
float sub_144ea8b70(void *a1, float a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
int32_t sub_144ea8f30(struct s_144ea8f30_0 *a1, float a2, void *a3, uint8_t a4);
int8_t sub_144ea93a0(struct s_144ea93a0_0 *a1, struct s_144ea93a0_1 *a2);

#ifdef __cplusplus
}
#endif
