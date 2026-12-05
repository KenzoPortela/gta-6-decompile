#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144524b90_0 s_1401f45a0_32
#define s_144524e60_32 s_1407e9180_32
#define s_144524ff0_32 s_1407e9180_32
#define s_144522310_32 s_1416c5920_32
#define s_144522670_32 s_1416c5920_32
#define s_144522930_32 s_1416c5920_32
#define s_1445221d0_32 s_141905050_2
#define s_1445222c0_1 s_141905050_2
#define s_1445222f0_0 s_141905050_2
#define s_1445221d0_33 s_141905050_33
#define s_1445222c0_32 s_141905050_33
#define s_144522000_0 s_140606b60_34
#define s_144522040_32 s_1445211d0_32
#define s_144522160_0 s_140ac4730_0
#define s_144522160_32 s_140231120_60
#define s_144522670_33 s_14045dc30_0
#define s_144522930_33 s_140d3bee0_38
#define s_144523970_32 s_140034eb0_35
#define s_1445239e0_32 s_140217560_34
#define s_1445239e0_33 s_140217560_34
#define s_144523ce0_32 s_142ea5610_33
#define s_144523db0_32 s_1407e48e0_32
#define s_144523df0_32 s_142ea5610_33
#define s_144523df0_33 s_142ea5610_33
#define s_144523e40_33 s_144523e40_32
#define s_144523f80_2 s_14007bb30_1
#define s_144524100_32 s_140057c80_38
#define s_144524100_34 s_140003ab0_36
#define s_144524100_35 s_140003c30_33
#define s_144524430_32 s_14107e2e0_52
#define s_144524430_33 s_140244da0_34
#define s_144524620_0 s_140ac4b10_0
#define s_144524620_33 s_140077fc0_33
#define s_144524710_0 s_140ac4b10_0
#define s_144524850_2 s_142de8f30_0
#define s_144524850_34 s_144524850_2
#define s_144524850_33 s_140003fc0_0
#define s_144524b30_0 s_1401cb630_33
#define s_144524c80_32 s_140bf4570_32
#define s_144524c80_33 s_140bf4570_32
#define s_1445250e0_0 s_1401cb630_33
#define s_144525100_0 s_1445250e0_0
#define s_144525170_1 s_1415816e0_1
#define s_144525270_32 s_140bf4570_32
#define s_1445252a0_32 s_140bf4570_32
#define s_1445253c0_1 s_1400668b0_32
#define s_1445258b0_32 s_140bf4570_32
#define s_1445258b0_33 s_140bf4570_32
#define s_140d2b3a0_1 s_1400668b0_32
#define s_1457106f0_1 s_140057970_32

struct s_144523bc0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144523bc0_1) == 88, "");
struct s_144523d30_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1320];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[48];
    uint64_t f0x5b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144523d30_32) == 1472, "");
struct s_144523e40_32 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144523e40_32) == 1480, "");
struct s_144524100_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524100_1) == 88, "");
struct s_144524100_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524100_33) == 26, "");
struct s_144524430_0 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[4];
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[4];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint8_t _pad_0x570[80];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524430_0) == 1480, "");
struct s_144524510_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[156];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524510_0) == 408, "");
struct s_1445245d0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[8];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445245d0_0) == 536, "");
struct s_144524620_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1096];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524620_32) == 1192, "");
struct s_144524780_0 {
    uint8_t _pad_0x0[99];
    uint8_t f0x63_8;
    uint8_t _pad_0x64[1076];
    union { uint64_t f0x498_64; double f0x498_f64; };
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[16];
    union { uint64_t f0x4b8_64; double f0x4b8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524780_0) == 1216, "");
struct s_144524850_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524850_32) == 40, "");
struct s_144524ce0_0 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524ce0_0) == 1216, "");
struct s_144524d00_0 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144524d00_0) == 1216, "");
struct s_144525040_32 {
    uint8_t _pad_0x0[129];
    uint32_t f0x81_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144525040_32) == 133, "");
struct s_144525070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1096];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144525070_0) == 1116, "");
#define s_144524db0_32 class_1466264d0
#define s_144524e10_0 class_1466264d0
#define s_144524e60_0 class_1466264d0
#define s_144524ef0_0 class_1466264d0
#define s_144524f80_0 class_1466264d0
#define s_144524ff0_0 class_1466264d0
#define s_1445255d0_32 class_1466264d0
#define s_144525610_32 class_1466264d0
#define s_144525850_32 class_1466264d0
#define s_144523eb0_32 class_146627bd0
#define s_144522310_0 class_146627cd0
#define s_144522670_0 class_146627cd0
#define s_144522930_0 class_146627cd0
#define s_1445246a0_0 class_146627e80

struct class_1466261a0;
struct class_1466262b0;
struct class_1466264d0;
struct class_1466265e0;
struct class_1466266f0;
struct class_146627820;
struct class_146627cd0;
struct class_146627e80;
struct class_146627ff0;
struct class_1466285c0;
struct s_1400668b0_32;
struct s_140606b60_34;
struct s_141905050_2;
struct s_141905050_2;
struct s_144523bc0_1;
struct s_14007bb30_1;
struct s_144524100_1;
struct s_144524430_0;
struct s_144524510_0;
struct s_1445245d0_0;
struct s_140ac4b10_0;
struct s_140ac4b10_0;
struct s_144524780_0;
struct s_142de8f30_0;
struct s_1401cb630_33;
struct s_1401f45a0_32;
struct s_144524ce0_0;
struct s_144524d00_0;
#define s_144524e10_0 class_1466264d0
struct class_1466264d0;
#define s_144524e60_0 class_1466264d0
struct class_1466264d0;
#define s_144524ef0_0 class_1466264d0
struct class_1466264d0;
#define s_144524f80_0 class_1466264d0
struct class_1466264d0;
#define s_144524ff0_0 class_1466264d0
struct class_1466264d0;
struct s_144525070_0;
struct s_1401cb630_33;
struct s_1401cb630_33;
struct s_1415816e0_1;
struct s_1400668b0_32;
struct s_140057970_32;

extern const v256_t g_14617d7c0;
extern const uint8_t g_1466262b0[];
extern const uint8_t g_1466265e0[];
extern const uint8_t g_146627ff0[];
extern uint8_t g_149e25dac;
extern uint8_t g_149e25dbc;

void *sub_144522000(struct s_144522000_0 *a1, void *a2, void *a3);
void sub_144522160(struct class_146627820 *a1, struct s_1457106f0_1 *a2);
void sub_1445221d0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5);
uint32_t sub_1445222c0(uint8_t a1, struct s_1445222c0_1 *a2);
struct s_1445222f0_0 *sub_1445222f0(struct s_1445222f0_0 *a1);
uint128_t sub_144522310(struct class_146627cd0 *a1);
uint128_t sub_144522670(struct class_146627cd0 *a1);
uint128_t sub_144522930(struct class_146627cd0 *a1);
int32_t sub_144524430(struct s_144524430_0 *a1);
int32_t sub_144524510(struct s_144524510_0 *a1);
int32_t sub_1445245a0(uint64_t a1);
int32_t sub_1445245d0(struct s_1445245d0_0 *a1);
int32_t sub_144524620(struct s_144524620_0 *a1);
int32_t sub_1445246a0(struct class_146627e80 *a1, void *a2, void *a3, uint128_t a4);
int32_t sub_144524710(struct s_144524710_0 *a1, void *a2, void *a3, uint128_t a4);
int8_t sub_144524780(struct s_144524780_0 *a1, void *a2, void *a3, double a4);
int32_t sub_144524850(void *a1, void *a2, struct s_144524850_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6);
int8_t sub_144524b30(struct s_144524b30_0 *a1);
int8_t sub_144524b50(double a1, struct class_146627e80 *a2);
void *sub_144524b90(struct s_144524b90_0 *a1, void *a2);
void sub_144524ce0(struct s_144524ce0_0 *a1, void *a2, void *a3);
void *sub_144524d00(struct s_144524d00_0 *a1, void *a2);
uint128_t sub_144524e10(struct s_144524e10_0 *a1);
int8_t sub_144524e60(struct s_144524e60_0 *a1);
void sub_144524ef0(struct s_144524ef0_0 *a1, uint128_t a2);
int8_t sub_144524f80(struct s_144524f80_0 *a1);
double sub_144524ff0(struct s_144524ff0_0 *a1);
void sub_144525070(struct s_144525070_0 *a1, void *a2, void *a3);
int8_t sub_1445250e0(struct s_1445250e0_0 *a1);
int8_t sub_144525100(struct s_144525100_0 *a1);
int8_t sub_144525800(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
