#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec36f0_0 s_140c10c20_0
#define s_145ec42c0_0 s_142bcd830_0
#define s_145ec4330_32 s_142bcd890_32
#define s_145ec36a0_1 s_14122a900_0
#define s_145ec3790_0 s_140014c20_0
#define s_145ec3b40_0 s_1412db420_34
#define s_145ec4110_32 s_1416aa870_32
#define s_145ec4460_0 s_140007de0_32
#define s_142bcd830_0 s_1400f9e50_32

struct s_145ec3880_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec3880_0) == 224, "");
struct s_145ec3ed0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec3ed0_0) == 112, "");
struct s_145ec3ff0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec3ff0_0) == 32, "");
struct s_145ec4210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec4210_32) == 16, "");
struct s_145ec4210_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec4210_33) == 124, "");
struct s_145ec4330_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec4330_0) == 9, "");

struct class_14633d470;
struct class_14633d530;
struct class_14659e650;
struct class_1465c38b0;
struct s_14122a900_0;
struct s_140c10c20_0;
struct s_140014c20_0;
struct s_1412db420_34;
struct s_145ec3ed0_0;
struct s_145ec3ff0_0;
struct s_1400f9e50_32;
struct s_145ec4330_0;
struct s_140007de0_32;

extern const v256_t g_146166160;
extern const v256_t g_146166180;
extern uint64_t g_147be00f0;
extern uint64_t g_147be00f8;
extern uint64_t g_147be0100;
extern uint64_t g_147be0108;
extern uint64_t g_147be0110;
extern uint64_t g_147be0118;
extern uint64_t g_147be0120;
extern uint64_t g_147be0128;
extern uint64_t g_147be0130;
extern uint64_t g_147be0138;
extern uint64_t g_147be0140;
extern uint64_t g_147be0148;
extern uint64_t g_147be0150;
extern uint64_t g_147be0158;
extern uint64_t g_147be0160;
extern uint64_t g_147be0168;
extern uint64_t g_147be0170;
extern uint64_t g_147be0178;
extern uint64_t g_147be0180;
extern uint64_t g_147be0188;
extern uint64_t g_147be0190;
extern uint64_t g_147be0198;
extern uint64_t g_147be01a0;
extern uint64_t g_147be01a8;
extern uint64_t g_147be01b0;
extern uint64_t g_147be01b8;
extern uint64_t g_147be01c0;
extern v256_t g_147c178f0;
extern v256_t g_147c1790c;
extern v256_t g_147c17910;
extern v256_t g_147c1792c;
extern v128_t g_147c17930;
extern uint64_t g_147c17940;
extern uint32_t g_147c17948;
extern uint8_t g_147c1794c[];
extern uint32_t g_149251ba8;
extern uint32_t g_149251bac;
extern uint32_t g_149251bb0;
extern uint64_t g_149251bb4;
extern uint32_t g_149251bbc;
extern uint32_t g_149251bc4;
extern uint64_t g_149251bc8;
extern uint32_t g_149251be4;
extern uint32_t g_149251be8;
extern uint32_t g_149251bec;
extern uint64_t g_149251bf0;
extern uint32_t g_149251bf8;
extern uint32_t g_149251bfc;
extern uint64_t g_149251c04;
extern uint32_t g_149251c0c;
extern uint32_t g_149251c10;
extern uint32_t g_149251c14;
extern uint64_t g_149251c18;

uint128_t sub_145ec3620(void);
struct class_14659e650 *sub_145ec3680(void);
struct class_14659e650 *sub_145ec3690(void);
void sub_145ec36a0(uint64_t a1, struct s_145ec36a0_1 *a2);
struct class_14659e650 *class_14633de40__vf5(void);
struct class_14659e650 *class_14633de10__vf5(void);
struct class_14659e650 *class_14633c110__vf5(void);
void sub_145ec36f0(struct s_145ec36f0_0 *a1);
int8_t sub_145ec3790(struct s_145ec3790_0 *a1);
struct class_14659e650 *class_14633dde0__vf5(void);
struct class_14659e650 *class_14633c0e0__vf5(void);
struct class_14659e650 *class_14633ddb0__vf5(void);
struct class_14659e650 *class_14633dd80__vf5(void);
struct class_14659e650 *class_14633dd50__vf5(void);
struct class_14659e650 *class_14633dd20__vf5(void);
struct class_14659e650 *class_14633c020__vf5(void);
struct class_14659e650 *class_14633dcf0__vf5(void);
struct class_14659e650 *class_14633dcc0__vf5(void);
struct class_14659e650 *class_14633dc90__vf5(void);
struct class_14659e650 *class_14633bff0__vf5(void);
struct class_14659e650 *class_14633dc60__vf5(void);
struct class_14659e650 *class_14633bfc0__vf5(void);
struct class_14659e650 *sub_145ec3870(void);
void sub_145ec3a10(void);
struct class_14659e650 *sub_145ec3ae0(void);
struct class_14659e650 *sub_145ec3af0(void);
struct class_14659e650 *sub_145ec3b00(void);
struct class_14659e650 *sub_145ec3b10(void);
struct class_14659e650 *sub_145ec3b20(void);
struct class_14659e650 *sub_145ec3b30(void);
void sub_145ec3b40(struct s_145ec3b40_0 *a1);
struct class_14659e650 *sub_145ec3b80(void);
struct class_14659e650 *sub_145ec3b90(void);
void sub_145ec3ba0(uint64_t a1, struct class_14633d470 *a2);
struct class_14659e650 *class_14633d3f0__vf3(void);
struct class_14633d530 *class_14633d530__vf0(struct class_14633d530 *self, uint64_t a2);
int8_t sub_145ec3c60(void *a1, float a2, uint32_t a3, uint32_t a4);
int8_t sub_145ec3d30(void *a1, float a2, uint32_t a3, uint32_t a4);
int8_t sub_145ec3e00(void *a1, float a2, uint32_t a3, uint32_t a4);
uint128_t sub_145ec3ed0(struct s_145ec3ed0_0 *a1);
uint128_t sub_145ec3ff0(struct s_145ec3ff0_0 *a1);
void sub_145ec4060(void);
void sub_145ec4070(void);
void sub_145ec4110(void);
void sub_145ec41a0(void);
void sub_145ec4210(void);
int32_t sub_145ec42c0(struct s_145ec42c0_0 *a1);
int32_t sub_145ec4330(struct s_145ec4330_0 *a1);
void sub_145ec4370(void);
void sub_145ec43f0(void);
void sub_145ec4460(struct s_145ec4460_0 *a1);

#ifdef __cplusplus
}
#endif
