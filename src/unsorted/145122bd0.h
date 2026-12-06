#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145122e50_32 s_1400016d0_33
#define s_1451233a0_34 s_1400016d0_33
#define s_1451234a0_0 s_1400016d0_33
#define s_1451235f0_0 s_1400016d0_33
#define s_145123680_0 s_1400016d0_33
#define s_145123720_32 s_1400016d0_33
#define s_145123880_32 s_1400016d0_33
#define s_145123a70_33 s_1400016d0_33
#define s_145123c60_0 s_1400016d0_33
#define s_145123df0_32 s_1400016d0_33
#define s_1451242b0_0 s_1400016d0_33
#define s_145124ac0_0 s_1400016d0_33
#define s_145124b40_0 s_1400016d0_33
#define s_145124260_0 s_14000eac0_32
#define s_145122fa0_35 s_1400b2010_0
#define s_145122fa0_36 s_1400b2010_0
#define s_145123bd0_0 s_140223560_0
#define s_1451245f0_33 s_1404fbb70_50
#define s_145124ee0_33 s_144855d50_0
#define s_145124ee0_35 s_14486fc10_1
#define s_145124ee0_38 s_14486fc10_1
#define s_145124ee0_39 s_14486fc10_1
#define s_145122ea0_33 s_1401a26c0_32
#define s_145122ea0_34 s_1401a26c0_32
#define s_145122fa0_32 s_1400682f0_33
#define s_145122fa0_34 s_140001440_34
#define s_1451233a0_33 s_14020a950_0
#define s_1451233a0_35 s_140086d80_34
#define s_1451234a0_32 s_1400019e0_34
#define s_1451235f0_32 s_140198c50_33
#define s_145123660_32 s_140003c30_33
#define s_145123680_32 s_140088aa0_34
#define s_1451236d0_32 s_140001830_35
#define s_145123720_33 s_14006d3e0_33
#define s_145123880_34 s_14004af20_33
#define s_145123a70_32 s_1400525e0_33
#define s_145123a70_34 s_140014250_35
#define s_145123a70_35 s_14451f330_32
#define s_145123cb0_32 s_1400525e0_33
#define s_145123d70_32 s_140001440_32
#define s_145123df0_33 s_140007210_32
#define s_145123df0_34 s_140001440_32
#define s_145123df0_35 s_140d21090_32
#define s_145123df0_36 s_140082570_33
#define s_145123fd0_32 s_1400c87d0_33
#define s_145123fd0_34 s_1446669b0_43
#define s_145124180_0 s_142bde250_0
#define s_145124180_33 s_142bde250_33
#define s_145124260_1 s_140007b80_0
#define s_1451242b0_32 s_14006a390_32
#define s_1451242b0_33 s_140001440_32
#define s_1451242b0_36 s_140025f40_2
#define s_1451242b0_38 s_1400262f0_0
#define s_1451245f0_34 s_142eac760_33
#define s_1451245f0_35 s_140001440_32
#define s_145124b40_33 s_140759060_34
#define s_145124b40_37 s_140279120_1
#define s_145124d40_0 s_140467af0_32
#define s_145124ee0_1 s_1400095e0_35
#define s_145124ee0_32 s_1402e0870_1
#define s_145124ee0_34 s_14006c4f0_35
#define s_145124ee0_36 s_14006c4f0_35
#define s_145124ee0_37 s_1402e0870_1
#define s_140260450_1 s_1400095e0_35
#define s_144ec3460_0 s_1400016d0_33
#define s_144fd45c0_0 s_1400016d0_33
#define s_145038660_0 s_140275110_33
#define s_145125140_0 s_140260a80_0

struct s_145122bd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145122bd0_0) == 32, "");
struct s_145122fa0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[2];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145122fa0_37) == 165, "");
struct s_145123880_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145123880_33) == 144, "");
struct s_145123d70_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145123d70_33) == 248, "");
struct s_145123d70_34 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145123d70_34) == 120, "");
struct s_145123fd0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[516];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[192];
    uint8_t f0x2e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145123fd0_33) == 737, "");
struct s_145124180_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145124180_32) == 16, "");
struct s_1451242b0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451242b0_34) == 144, "");
struct s_1451242b0_35 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451242b0_35) == 296, "");
struct s_1451242b0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451242b0_37) == 40, "");
struct s_145124b40_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145124b40_32) == 432, "");
struct s_145124b40_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145124b40_34) == 48, "");
struct s_145124b40_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145124b40_35) == 48, "");
struct s_145124b40_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145124b40_36) == 24, "");
#define s_145122cc0_32 class_1461d2350
#define s_145122fa0_33 class_1461d25b0
#define s_145122ea0_32 class_1461d7c70
#define s_145123930_32 class_1461f7650
#define s_1451245f0_32 class_1462e68f0
#define s_145123910_0 class_1463e5de0
#define s_145122bd0_32 class_1465a9450
#define s_145122cc0_0 class_1465a9450
#define s_145122ea0_0 class_1465a9450
#define s_1451245f0_0 class_1465a9450
#define s_1451233a0_32 class_1465fb190
#define s_145123370_0 class_1465fb480
#define s_145123570_0 class_1465fb480
#define s_145123720_0 class_1465fb480
#define s_145123880_0 class_1465fb480
#define s_145123a70_0 class_1465fb480
#define s_145123930_0 class_146629a40
#define s_145123df0_0 class_146629a40

struct class_1461d2350;
struct class_1461d25b0;
struct class_1461d7c70;
struct class_1461d7e60;
struct class_1465a9450;
struct class_146629a40;
struct class_146629d10;
struct s_1400095e0_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140275110_33;
struct s_145122bd0_0;
#define s_145122cc0_0 class_1465a9450
struct class_1465a9450;
#define s_145122ea0_0 class_1465a9450
struct class_1465a9450;
#define s_145123370_0 class_1465fb480
struct class_1465fb480;
struct s_1400016d0_33;
#define s_145123570_0 class_1465fb480
struct class_1465fb480;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_145123880_0 class_1465fb480
struct class_1465fb480;
#define s_145123910_0 class_1463e5de0
struct class_1463e5de0;
struct s_140223560_0;
struct s_1400016d0_33;
struct s_142bde250_0;
struct s_14000eac0_32;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140467af0_32;
struct s_1400095e0_35;
struct s_140260a80_0;

extern uint8_t g_149e2f134;

void sub_145122bd0(struct s_145122bd0_0 *a1);
void sub_145122cc0(struct s_145122cc0_0 *a1);
int8_t class_146629a40__vf47(struct class_146629a40 *self);
void class_1465a9450__vf47(struct class_1465a9450 *self);
uint64_t class_146629a40__vf46(struct class_146629a40 *self);
int8_t class_1465a9450__vf46(struct class_1465a9450 *self);
int32_t sub_145122ea0(struct s_145122ea0_0 *a1);
uint64_t class_1461d7c70__vf8(struct class_1461d7c70 *self, uint32_t a2);
void class_1461d2350__vf2(struct class_1461d2350 *self);
int8_t sub_145123310(uint8_t a1, uint8_t a2);
int8_t class_1461d25b0__vf24(struct class_1461d25b0 *self);
int8_t class_1461d7e60__vf24(struct class_1461d7e60 *self, uint32_t a2);
int32_t sub_145123370(struct s_145123370_0 *a1, uint64_t a2);
void class_146629d10__vf2(struct class_146629d10 *self);
int32_t sub_145123490(struct s_145038660_0 *a1);
void sub_1451234a0(struct s_1451234a0_0 *a1);
int32_t sub_145123570(struct s_145123570_0 *a1, uint8_t a2);
int8_t sub_1451235c0(struct s_144fd45c0_0 *a1);
int32_t sub_1451235f0(struct s_1451235f0_0 *a1);
int8_t sub_145123660(uint32_t a1);
int32_t sub_145123680(struct s_145123680_0 *a1);
void *sub_1451236d0(void *a1);
void sub_145123720(struct class_146629a40 *a1);
uint128_t sub_145123850(struct s_145123880_0 *a1);
void sub_145123880(struct s_145123880_0 *a1);
int8_t sub_145123910(struct s_145123910_0 *a1, struct s_140260450_1 *a2);
int8_t sub_145123930(struct class_146629a40 *a1);
int8_t sub_145123bd0(struct s_145123bd0_0 *a1, uint128_t a2, uint32_t a3);
int8_t sub_145123c60(struct s_145123c60_0 *a1);
int8_t sub_145123c90(struct s_144ec3460_0 *a1);
int8_t sub_145123cb0(uint32_t a1);
uint64_t sub_145123d20(void *a1);
uint128_t class_146629a40__vf49(struct class_146629a40 *self);
void *sub_145123df0(struct class_146629a40 *a1);
int32_t sub_145123fd0(void *a1);
int8_t sub_145124180(struct s_145124180_0 *a1, void *a2);
int32_t sub_1451241e0(struct s_145124260_0 *a1, uint64_t a2);
void sub_145124260(struct s_145124260_0 *a1, struct s_145124260_1 *a2);
int32_t sub_1451242b0(struct s_1451242b0_0 *a1);
int32_t sub_1451245a0(void *a1, uint32_t a2, uint32_t a3);
void sub_1451245b0(void *a1, uint32_t a2);
uint64_t sub_1451245f0(struct class_1465a9450 *a1);
uint64_t sub_145124a90(struct s_145124ac0_0 *a1, uint64_t a2, uint64_t a3);
void *sub_145124ac0(struct s_145124ac0_0 *a1, void *a2, uint64_t a3);
void *sub_145124b40(struct s_145124b40_0 *a1, uint64_t a2);
int32_t sub_145124c20(uint8_t a1, uint32_t a2);
uint64_t sub_145124c30(struct s_145125140_0 *a1, uint64_t a2);
int32_t sub_145124d40(struct s_145124d40_0 *a1, uint32_t a2, void *a3, struct s_145124ee0_1 *a4);
int32_t sub_145124ee0(uint64_t a1, struct s_145124ee0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
