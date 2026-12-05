#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141716090_1 s_1400016d0_33
#define s_1417164d0_0 s_1400016d0_33
#define s_141716700_33 s_1400016d0_33
#define s_141716090_0 s_1400158e0_0
#define s_141716700_51 s_14002ca80_1
#define s_1417165d0_0 s_140606980_0
#define s_141716090_37 s_140ace090_33
#define s_141716090_32 s_1400019e0_34
#define s_141716090_33 s_14005d3e0_39
#define s_141716090_34 s_1400019e0_34
#define s_141716090_36 s_1404f04a0_33
#define s_141716090_38 s_1400019e0_34
#define s_141716090_39 s_140088aa0_34
#define s_141716090_40 s_1401d04d0_50
#define s_141716700_34 s_1400e7bc0_33
#define s_141716700_36 s_140937c20_0
#define s_141716700_37 s_140106fd0_42
#define s_141716700_38 s_14004a9e0_33
#define s_141716700_40 s_1401d04d0_50
#define s_141716700_42 s_140937c20_0
#define s_141716700_43 s_140068c00_35
#define s_141716700_48 s_1400095e0_35
#define s_141716700_50 s_1411ad4e0_1
#define s_141716700_53 s_1407c7bb0_34
#define s_141716700_54 s_141716700_35
#define s_1406dbf50_0 s_140606980_0
#define s_1412bd150_1 s_140606980_0

struct s_141716090_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716090_35) == 40, "");
struct s_141716700_1 {
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[91];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[10];
    uint32_t f0xce_32;
    uint8_t _pad_0xd2[30];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[24];
    uint32_t f0x128_32;
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_1) == 344, "");
struct s_141716700_35 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_35) == 800, "");
struct s_141716700_41 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_41) == 800, "");
struct s_141716700_44 {
    uint8_t _pad_0x0[4512];
    uint16_t f0x11a0_16;
    uint8_t _pad_0x11a2[238];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
    uint8_t _pad_0x1294[4];
    union { uint32_t f0x1298_32; float f0x1298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_44) == 4764, "");
struct s_141716700_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_46) == 32, "");
struct s_141716700_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_47) == 16, "");
struct s_141716700_49 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_49) == 32, "");
struct s_141716700_52 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716700_52) == 56, "");
#define s_1417165d0_32 class_1462e6510
#define s_141716700_32 class_1462e6510
#define s_141717020_0 class_1462e6510
#define s_1417164d0_32 class_1463e5de0
#define s_141716700_39 class_1463e5de0
#define s_141716700_45 class_1463e5de0

struct s_140606980_0;
struct s_140606980_0;
struct s_1400158e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140606980_0;
struct s_141716700_1;
#define s_141717020_0 class_1462e6510
struct class_1462e6510;

extern const v256_t g_146162000;
extern const uint8_t g_146472420[];
extern uint32_t g_147895468;

struct s_1406dbf50_0 *sub_141716090(struct s_141716090_0 *a1, struct s_141716090_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5);
float sub_1417164d0(struct s_1417164d0_0 *a1, uint8_t a2);
void sub_141716540(struct s_1412bd150_1 *a1);
void sub_1417165d0(struct s_1417165d0_0 *a1);
void sub_141716700(void *a1, struct s_141716700_1 *a2);
uint64_t sub_141717000(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_141717020(struct s_141717020_0 *a1);

#ifdef __cplusplus
}
#endif
