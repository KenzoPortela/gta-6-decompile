#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14290d100_36 s_140004430_0
#define s_14290d2e0_35 s_140004430_0
#define s_14290d2e0_0 s_140032520_39
#define s_14290d2e0_37 s_140032520_39
#define s_14290d940_1 s_140032520_39
#define s_14290d940_36 s_140032520_39
#define s_14290d940_37 s_140032520_39
#define s_14290d940_40 s_140032520_39
#define s_14290d940_48 s_140032520_39
#define s_14290c670_0 s_140036b20_0
#define s_14290c780_32 s_14047c8a0_0
#define s_14290c780_33 s_14047c8a0_0
#define s_14290c780_34 s_14047c8a0_0
#define s_14290c780_35 s_14047c8a0_0
#define s_14290c780_36 s_14047c8a0_0
#define s_14290d940_3 s_140c3ab50_0
#define s_14290ccc0_0 s_1425c9890_0
#define s_14290d100_0 s_1425c9890_0
#define s_14290d6b0_0 s_1425c9890_0
#define s_14290d780_0 s_1425c9890_0
#define s_14290d850_0 s_1425c9890_0
#define s_14290e330_0 s_1425c9890_0
#define s_14290b550_0 s_14290b490_0
#define s_14290c180_0 s_14290b490_0
#define s_14290c200_0 s_14290b490_0
#define s_14290b910_0 s_1400554e0_0
#define s_14290ba10_32 s_1415298e0_47
#define s_14290be00_32 s_14011cb40_33
#define s_14290c120_1 s_140003340_34
#define s_14290c370_0 s_140df5050_46
#define s_14290c3b0_0 s_140df5050_46
#define s_14290c4e0_0 s_14290c000_1
#define s_14290d100_32 s_140001550_32
#define s_14290d100_33 s_140003a10_33
#define s_14290d100_34 s_140003a10_33
#define s_14290d100_35 s_1400313f0_36
#define s_14290d100_37 s_140003a10_33
#define s_14290d100_38 s_140003a10_33
#define s_14290d100_39 s_140003a10_33
#define s_14290d2e0_32 s_140001550_32
#define s_14290d2e0_33 s_140003a10_33
#define s_14290d2e0_34 s_1400313f0_36
#define s_14290d2e0_36 s_1401218b0_32
#define s_14290d2e0_38 s_140003a10_33
#define s_14290d2e0_39 s_140124760_42
#define s_14290d780_2 s_140118cb0_43
#define s_14290d850_1 s_140118cb0_43
#define s_14290d850_2 s_140088aa0_34
#define s_14290d940_32 s_140001550_32
#define s_14290d940_33 s_140003a10_33
#define s_14290d940_39 s_140118cb0_43
#define s_14290d940_41 s_14002eb40_36
#define s_14290d940_42 s_140052c00_37
#define s_14290d940_43 s_14002eb40_36
#define s_14290d940_44 s_14002eb40_36
#define s_14290d940_45 s_140003ab0_36
#define s_14290d940_46 s_14002eb40_36
#define s_14290d940_47 s_1401218b0_32
#define s_14290d940_49 s_1400715f0_34
#define s_14290e330_32 s_140118cb0_43
#define s_14290e5a0_0 s_140005a50_0
#define s_14290e5a0_1 s_14006aff0_33
#define s_14290e620_1 s_14034f550_32
#define s_1428ed280_0 s_140118cb0_49

struct s_14290b490_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[159];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[60];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[12];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[8];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[64];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[47];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b490_0) == 449, "");
struct s_14290b5c0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b5c0_0) == 20, "");
struct s_14290b6e0_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b6e0_0) == 20, "");
struct s_14290b6e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b6e0_1) == 29, "");
struct s_14290b760_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[23];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[15];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[2];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[28];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b760_0) == 152, "");
struct s_14290b9b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b9b0_0) == 57, "");
struct s_14290b9b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b9b0_1) == 56, "");
struct s_14290ba10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290ba10_0) == 44, "");
struct s_14290ba10_1 {
    uint8_t _pad_0x0[1792];
    uint32_t f0x700_32;
    uint8_t _pad_0x704[1804];
    uint32_t f0xe10_32;
    uint8_t _pad_0xe14[1804];
    uint32_t f0x1520_32;
    uint8_t _pad_0x1524[1804];
    uint32_t f0x1c30_32;
    uint8_t _pad_0x1c34[1804];
    uint32_t f0x2340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290ba10_1) == 9028, "");
struct s_14290bd10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290bd10_32) == 56, "");
struct s_14290c000_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c000_0) == 48, "");
struct s_14290c000_1 {
    uint8_t _pad_0x0[2180];
    uint32_t f0x884_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c000_1) == 2184, "");
struct s_14290c120_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c120_0) == 8, "");
struct s_14290c1a0_0 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[159];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[60];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[12];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[8];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[64];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[47];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c1a0_0) == 449, "");
struct s_14290c410_0 {
    uint8_t _pad_0x0[2800];
    uint32_t f0xaf0_32;
    uint8_t _pad_0xaf4[32];
    uint32_t f0xb14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c410_0) == 2840, "");
struct s_14290c410_1 {
    uint8_t _pad_0x0[9376];
    uint32_t f0x24a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c410_1) == 9380, "");
struct s_14290c700_0 {
    uint8_t _pad_0x0[4932];
    uint32_t f0x1344_32;
    uint8_t _pad_0x1348[2204];
    uint32_t f0x1be4_32;
    uint8_t _pad_0x1be8[2204];
    uint32_t f0x2484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c700_0) == 9352, "");
struct s_14290c780_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c780_2) == 40, "");
struct s_14290c780_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290c780_3) == 40, "");
struct s_14290d100_3 {
    uint8_t _pad_0x0[18512];
    uint32_t f0x4850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290d100_3) == 18516, "");
struct s_14290d780_3 {
    uint8_t _pad_0x0[9440];
    uint32_t f0x24e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290d780_3) == 9444, "");
struct s_14290d940_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290d940_34) == 4784, "");
struct s_14290d940_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[74096];
            uint64_t f0x12198_64;
            uint8_t _pad_0x121a0[4];
            uint8_t f0x121a4_8;
            uint8_t _pad_0x121a5[379];
            uint64_t f0x12320_64;
            uint8_t _pad_0x12328[64];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[2];
            uint8_t f0x1237c_8;
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[106];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[8];
            uint32_t f0x12530_32;
            uint8_t _pad_0x12534[532];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290d940_35) == 75612, "");
struct s_14290d940_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290d940_38) == 16, "");
#define s_14290ccc0_32 class_146197d60
#define s_14290ccc0_33 class_146197d60
#define s_14290ccc0_34 class_146197d60
#define s_14290ccc0_35 class_146197d60
#define s_14290ccc0_36 class_146197d60
#define s_14290d780_32 class_146197d60
#define s_14290d850_32 class_146197d60

struct s_140036b20_0;
struct s_140118cb0_49;
struct s_14290b490_0;
struct s_14290b490_0;
struct s_14290b5c0_0;
struct s_14290b6e0_0;
struct s_14290b6e0_1;
struct s_14290b760_0;
struct s_1400554e0_0;
struct s_14290b9b0_0;
struct s_14290b9b0_1;
struct s_14290ba10_0;
struct s_14290ba10_1;
struct s_14290c000_0;
struct s_14290c000_1;
struct s_14290c120_0;
struct s_140003340_34;
struct s_14290b490_0;
struct s_14290c1a0_0;
struct s_14290b490_0;
struct s_140df5050_46;
struct s_140df5050_46;
struct s_14290c410_0;
struct s_14290c410_1;
struct s_14290c000_1;
struct s_140036b20_0;
struct s_14290c700_0;
struct s_14290c780_2;
struct s_14290c780_3;
struct s_1425c9890_0;
struct s_1425c9890_0;
struct s_14290d100_3;
struct s_140032520_39;
struct s_1425c9890_0;
struct s_1425c9890_0;
struct s_140118cb0_43;
struct s_14290d780_3;
struct s_1425c9890_0;
struct s_140118cb0_43;
struct s_140088aa0_34;
struct s_140032520_39;
struct s_140c3ab50_0;
struct s_1425c9890_0;
struct s_140005a50_0;
struct s_14006aff0_33;
struct s_14034f550_32;

extern uint8_t g_146941ba0[];
extern uint64_t g_147b98778;

uint128_t sub_14290b490(struct s_14290b490_0 *a1, uint32_t a2);
int32_t sub_14290b550(struct s_14290b550_0 *a1, uint32_t a2);
void sub_14290b5b0(uint32_t a1);
float sub_14290b5c0(struct s_14290b5c0_0 *a1, uint32_t a2);
float sub_14290b6e0(struct s_14290b6e0_0 *a1, struct s_14290b6e0_1 *a2, uint32_t a3, float a4);
int32_t sub_14290b760(struct s_14290b760_0 *a1, void *a2, float a3);
int32_t sub_14290b8e0(uint8_t a1, uint8_t a2, uint8_t a3);
int8_t sub_14290b900(uint32_t a1);
uint64_t sub_14290b910(struct s_14290b910_0 *a1, void *a2, float a3);
float sub_14290b9b0(struct s_14290b9b0_0 *a1, struct s_14290b9b0_1 *a2, float a3);
uint64_t sub_14290ba10(struct s_14290ba10_0 *a1, struct s_14290ba10_1 *a2, uint32_t a3, float a4, uint32_t a5);
uint64_t sub_14290bcf0(int32_t a1, uint32_t a2);
uint64_t sub_14290bd10(uint32_t a1, uint32_t a2);
void sub_14290be00(uint32_t a1, uint32_t a2);
void sub_14290c000(struct s_14290c000_0 *a1, struct s_14290c000_1 *a2, float a3);
uint128_t sub_14290c120(struct s_14290c120_0 *a1, struct s_14290c120_1 *a2, uint128_t a3);
void sub_14290c170(uint32_t a1);
int32_t sub_14290c180(struct s_14290c180_0 *a1);
int8_t sub_14290c1a0(struct s_14290c1a0_0 *a1);
uint128_t sub_14290c200(struct s_14290c200_0 *a1, struct s_14290b6e0_1 *a2, uint32_t a3, uint32_t a4);
void sub_14290c370(struct s_14290c370_0 *a1);
int32_t sub_14290c3b0(struct s_14290c3b0_0 *a1);
void sub_14290c410(struct s_14290c410_0 *a1, struct s_14290c410_1 *a2, uint32_t a3, uint32_t a4);
void sub_14290c4a0(void *a1);
void sub_14290c4e0(struct s_14290c4e0_0 *a1);
void *sub_14290c540(uint32_t a1);
void *sub_14290c570(uint32_t a1);
int8_t sub_14290c670(struct s_14290c670_0 *a1);
int8_t sub_14290c700(struct s_14290c700_0 *a1);
int8_t sub_14290c730(void *a1, uint32_t a2);
int8_t sub_14290c750(void *a1, uint32_t a2);
int8_t sub_14290c770(uint128_t a1);
void sub_14290c780(void *a1, void *a2, struct s_14290c780_2 *a3, struct s_14290c780_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_14290cc40(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);
void sub_14290cc80(struct s_14290ccc0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_14290ccc0(struct s_14290ccc0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6);
void sub_14290cf90(uint16_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
int8_t sub_14290d0f0(uint32_t a1);
void sub_14290d100(struct s_14290d100_0 *a1, struct s_14290d2e0_0 *a2, struct s_1428ed280_0 *a3, struct s_14290d100_3 *a4);
void sub_14290d2e0(struct s_14290d2e0_0 *a1, void *a2);
void sub_14290d680(struct s_14290e330_0 *a1, void *a2, void *a3);
uint64_t sub_14290d6a0(uint64_t a1, void *a2, void *a3);
void sub_14290d6b0(struct s_14290d6b0_0 *a1, struct s_14290c700_0 *a2);
void sub_14290d780(struct s_14290d780_0 *a1, struct s_14290d940_1 *a2, struct s_14290d780_2 *a3, struct s_14290d780_3 *a4);
void sub_14290d820(uint64_t a1, void *a2, void *a3);
void sub_14290d830(struct s_14290e330_0 *a1, void *a2, void *a3);
void sub_14290d850(struct s_14290d850_0 *a1, struct s_14290d850_1 *a2, struct s_14290d850_2 *a3);
void sub_14290d8d0(struct s_1428ed280_0 *a1, void *a2, uint128_t a3);
void sub_14290d940(void *a1, struct s_14290d940_1 *a2, void *a3, struct s_14290d940_3 *a4);
void sub_14290e330(struct s_14290e330_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
uint64_t sub_14290e4c0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4);
void sub_14290e520(void);
int32_t sub_14290e540(void);
void sub_14290e590(void);
void sub_14290e5a0(struct s_14290e5a0_0 *a1, struct s_14290e5a0_1 *a2);
void sub_14290e600(struct s_14290e5a0_0 *a1, uint32_t a2);
void sub_14290e620(struct s_140036b20_0 *a1, struct s_14290e620_1 *a2);

#ifdef __cplusplus
}
#endif
