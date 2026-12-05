#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14274d580_32 s_1405dd610_32
#define s_14274d640_0 s_1405dd610_32
#define s_14274d6e0_0 s_1405dd610_32
#define s_14274d730_32 s_1405dd610_32
#define s_14274ea20_32 s_1405dd610_32
#define s_14274ea70_0 s_1405dd610_32
#define s_14274ea70_32 s_1405dd610_32
#define s_14274eb90_0 s_1405dd610_32
#define s_14274eb90_32 s_1405dd610_32
#define s_14274d580_0 s_1406ae750_0
#define s_14274e2e0_0 s_141a3dd70_0
#define s_14274e6c0_0 s_141a3dd70_0
#define s_14274c250_0 s_14274bf50_32
#define s_14274e630_1 s_14274bf50_32
#define s_14274d580_33 s_1401ce240_32
#define s_14274df70_0 s_14274d7f0_0
#define s_14274e030_0 s_14274d7f0_0
#define s_14274d8b0_32 s_140014250_35
#define s_14274dd60_0 s_14274d960_0
#define s_14274df70_32 s_1401004e0_33
#define s_14274dfd0_0 s_14274d7f0_0
#define s_14274dfd0_32 s_140069d60_32
#define s_14274e030_32 s_14274d7f0_32
#define s_14274e0a0_0 s_14274d7f0_0
#define s_14274e110_0 s_14274d7f0_0
#define s_14274e270_32 s_141ba1ec0_33
#define s_14274ea20_0 s_1410457f0_0
#define s_14274ec60_0 s_1401a3360_32
#define s_14274ed00_0 s_1400ff250_0
#define s_14274ed10_0 s_1400ff250_0
#define s_14274ee40_0 s_14274ee10_0
#define s_14274eef0_0 s_14274ee10_0
#define s_14274f0c0_0 s_14274ee10_0
#define s_14274f290_0 s_14274ee10_0
#define s_14274f310_0 s_14274ee10_0
#define s_14274f5a0_0 s_14274ee10_0
#define s_14274f170_32 s_1400f8e20_33
#define s_1403c9020_0 s_140008d40_0

struct s_14274bf50_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[13];
    uint8_t f0x131_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274bf50_1) == 306, "");
struct s_14274bf50_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[5];
            uint8_t f0x1f_8;
            uint8_t _pad_0x20[40];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[39];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t f0x75_8;
            uint8_t _pad_0x76[2];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[12];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[12];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t f0x104_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
            uint8_t _pad1_0xec[4];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274bf50_32) == 261, "");
struct s_14274c1e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[244];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274c1e0_1) == 261, "");
struct s_14274c250_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274c250_32) == 24, "");
struct s_14274c890_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[244];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274c890_32) == 252, "");
struct s_14274c8f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[108];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[11];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274c8f0_0) == 261, "");
struct s_14274d730_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d730_0) == 40, "");
struct s_14274d7f0_0 {
    uint8_t _pad_0x0[15260];
    uint32_t f0x3b9c_32;
    uint64_t f0x3ba0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d7f0_0) == 15272, "");
struct s_14274d7f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[256];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d7f0_32) == 261, "");
struct s_14274d960_0 {
    uint8_t _pad_0x0[15260];
    uint32_t f0x3b9c_32;
    uint64_t f0x3ba0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d960_0) == 15272, "");
struct s_14274d960_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[5];
            uint8_t f0x17_8;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[5];
            uint8_t f0x2f_8;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d960_2) == 65, "");
struct s_14274d960_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[179];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d960_32) == 256, "");
struct s_14274d960_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[100];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[97];
    uint8_t f0x105_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274d960_33) == 262, "");
struct s_14274dd60_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[5];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274dd60_2) == 64, "");
struct s_14274dd60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[248];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274dd60_32) == 256, "");
struct s_14274dd60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t _pad_0x76[34];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[97];
    uint8_t f0x105_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274dd60_33) == 262, "");
struct s_14274e110_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[112];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274e110_32) == 261, "");
struct s_14274e360_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[64];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274e360_1) == 148, "");
struct s_14274e750_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[108];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[40];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274e750_1) == 224, "");
struct s_14274e870_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274e870_32) == 21, "");
struct s_14274ed20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274ed20_0) == 184, "");
struct s_14274ee10_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[16];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[35];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[24];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[7];
            uint8_t f0x9f_8;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[7];
            uint8_t f0xaf_8;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274ee10_0) == 184, "");
#define s_14274c720_0 class_1462e64f8
#define s_14274c8f0_32 class_1465f4440

struct class_1462e64f8;
struct s_140008d40_0;
struct s_14274bf50_1;
struct s_14274c1e0_1;
struct s_14274bf50_32;
struct s_14274c8f0_0;
struct s_1406ae750_0;
struct s_1405dd610_32;
struct s_1405dd610_32;
struct s_14274d730_0;
struct s_14274d960_2;
struct s_14274dd60_2;
struct s_141a3dd70_0;
struct s_14274e360_1;
struct s_14274bf50_32;
struct s_141a3dd70_0;
struct s_14274e750_1;
struct s_1410457f0_0;
struct s_1405dd610_32;
struct s_1405dd610_32;
struct s_1401a3360_32;
struct s_1400ff250_0;
struct s_1400ff250_0;
struct s_14274ed20_0;
struct s_14274ee10_0;
struct s_14274ee10_0;
struct s_14274ee10_0;
struct s_14274ee10_0;
struct s_14274ee10_0;
struct s_14274ee10_0;
struct s_14274ee10_0;

extern uint64_t g_14aae3820;

int8_t sub_14274c190(uint32_t a1, void *a2, uint32_t a3, void *a4);
int32_t sub_14274c1e0(uint32_t a1, struct s_14274c1e0_1 *a2, uint64_t a3, struct s_1403c9020_0 *a4, uint64_t a5);
int8_t sub_14274c250(struct s_14274c250_0 *a1);
int32_t sub_14274c720(struct class_1462e64f8 *a1, void *a2);
uint64_t sub_14274c890(void *a1);
int32_t sub_14274c8f0(struct s_14274c8f0_0 *a1, void *a2);
int8_t sub_14274d260(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_14274d580(struct s_14274d580_0 *a1);
void sub_14274d640(struct s_14274d640_0 *a1);
void sub_14274d670(void);
void sub_14274d6a0(void);
void sub_14274d6e0(struct s_14274d6e0_0 *a1);
void sub_14274d710(struct s_14274d640_0 *a1);
void sub_14274d730(struct s_14274d730_0 *a1);
uint64_t sub_14274d7f0(struct class_1462e64f8 *a1, uint32_t a2);
int8_t sub_14274d860(uint32_t a1, uint64_t a2, uint32_t a3, void *a4);
int8_t sub_14274d890(uint64_t a1);
int8_t sub_14274d8b0(uint32_t a1, uint64_t a2);
int32_t sub_14274d960(struct class_1462e64f8 *a1, void *a2, struct s_14274d960_2 *a3);
int32_t sub_14274dd30(uint32_t a1, void *a2, void *a3);
int32_t sub_14274dd60(struct class_1462e64f8 *a1, void *a2, struct s_14274dd60_2 *a3);
int32_t sub_14274df70(struct class_1462e64f8 *a1, uint32_t a2);
void sub_14274dfd0(struct class_1462e64f8 *a1, uint32_t a2);
int32_t sub_14274e030(struct class_1462e64f8 *a1, uint32_t a2);
int32_t sub_14274e0a0(struct class_1462e64f8 *a1, uint32_t a2);
void sub_14274e110(struct class_1462e64f8 *a1, void *a2, uint32_t a3);
int32_t sub_14274e190(struct class_1462e64f8 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_14274e270(void *a1, uint32_t a2, void *a3, void *a4);
int8_t sub_14274e2e0(struct s_14274e2e0_0 *a1, uint8_t a2);
int32_t sub_14274e360(struct class_1462e64f8 *a1, struct s_14274e360_1 *a2);
void sub_14274e630(struct class_1462e64f8 *a1, struct s_14274e630_1 *a2);
void sub_14274e6c0(struct s_14274e6c0_0 *a1);
void sub_14274e750(struct class_1462e64f8 *a1, struct s_14274e750_1 *a2);
void sub_14274e870(void *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);
void *sub_14274ea20(struct s_14274ea20_0 *a1);
void sub_14274ea60(struct s_14274e2e0_0 *a1);
void sub_14274ea70(struct s_14274ea70_0 *a1);
void sub_14274eb90(struct s_14274eb90_0 *a1);
struct s_14274ec60_0 *sub_14274ec60(struct s_14274ec60_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14274ec90(void *a1);
void sub_14274ecc0(void *a1);
void sub_14274ed00(struct s_14274ed00_0 *a1);
void sub_14274ed10(struct s_14274ed10_0 *a1);
void sub_14274ed20(struct s_14274ed20_0 *a1);
void sub_14274ee10(struct s_14274ee10_0 *a1);
void sub_14274ee40(struct s_14274ee40_0 *a1);
void sub_14274eeb0(void *a1);
void sub_14274eef0(struct s_14274eef0_0 *a1);
int32_t sub_14274f0c0(struct s_14274f0c0_0 *a1);
void sub_14274f170(uint32_t a1, uint32_t a2);
int32_t sub_14274f290(struct s_14274f290_0 *a1);
void sub_14274f310(struct s_14274f310_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8);
int32_t sub_14274f510(uint32_t a1, void *a2);
void sub_14274f5a0(struct s_14274f5a0_0 *a1);
void sub_14274f630(uint32_t a1);

#ifdef __cplusplus
}
#endif
