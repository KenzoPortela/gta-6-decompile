#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f48560_0 s_1400016d0_33
#define s_144f485a0_32 s_140007c20_0
#define s_144f485a0_34 s_140007c20_0
#define s_144f485a0_35 s_140007c20_0
#define s_144f485a0_33 s_14002cd70_0
#define s_144f48620_0 s_14006ea60_32
#define s_144f47bd0_1 s_1407b64d0_1
#define s_144f49450_42 s_1425ac670_0
#define s_144f49450_44 s_1425ac670_0
#define s_144f49450_45 s_1425ac670_0
#define s_144f48740_1 s_143d460e0_0
#define s_144f47bd0_32 s_140001550_33
#define s_144f47bd0_33 s_140193c00_37
#define s_144f47bd0_34 s_140275360_34
#define s_144f47bd0_35 s_140060340_1
#define s_144f47bd0_36 s_14002cb00_32
#define s_144f48740_0 s_144f47bd0_37
#define s_144f480a0_0 s_14002cc50_32
#define s_144f48140_2 s_14007c4d0_32
#define s_144f48140_32 s_14007c4d0_32
#define s_144f48740_32 s_140275bc0_34
#define s_144f48740_33 s_14032c940_3
#define s_144f48a20_32 s_140001550_33
#define s_144f48a20_33 s_14002cc50_32
#define s_144f48c80_32 s_140001550_33
#define s_144f48f20_32 s_140001550_33
#define s_144f48f20_35 s_14002cc50_32
#define s_144f49450_0 s_140001550_33
#define s_144f49450_32 s_140275540_0
#define s_144f49450_34 s_1400095e0_32
#define s_144f49450_35 s_1400095e0_32
#define s_144f49450_36 s_140003fc0_0
#define s_144f49450_37 s_140003fc0_0
#define s_144f49450_38 s_140003fc0_0
#define s_144f49450_39 s_140003fc0_0
#define s_144f49450_43 s_1400095e0_32
#define s_144f49970_32 s_140316980_32
#define s_14006ea60_32 s_14002e3c0_40

struct s_144f47bd0_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[30];
    uint16_t f0x8e_16;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f47bd0_37) == 145, "");
struct s_144f48140_0 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48140_0) == 80, "");
struct s_144f48a20_34 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[28];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48a20_34) == 141, "");
struct s_144f48c80_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[44];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48c80_33) == 141, "");
struct s_144f48c80_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48c80_34) == 92, "");
struct s_144f48f20_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[60];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48f20_33) == 141, "");
struct s_144f48f20_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[20];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f48f20_34) == 92, "");
struct s_144f49450_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f49450_33) == 120, "");
struct s_144f49450_40 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f49450_40) == 18, "");
struct s_144f49450_41 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f49450_41) == 18, "");
#define s_144f485a0_0 class_146208640
#define s_144f47bd0_2 class_1462e6510
#define s_144f48140_1 class_1462e6510
#define s_144f480e0_0 class_14646f650
#define s_144f49450_2 class_146515190
#define s_144f48620_32 class_146699e40

struct class_146514a70;
struct class_146514c20;
struct s_1407b64d0_1;
#define s_144f47bd0_2 class_1462e6510
struct class_1462e6510;
struct s_14002cc50_32;
#define s_144f480e0_0 class_14646f650
struct class_14646f650;
struct s_144f48140_0;
#define s_144f48140_1 class_1462e6510
struct class_1462e6510;
struct s_14007c4d0_32;
struct s_1400016d0_33;
#define s_144f485a0_0 class_146208640
struct class_146208640;
struct s_14002e3c0_40;
struct s_144f47bd0_37;
struct s_143d460e0_0;
struct s_140001550_33;

extern uint8_t g_14908f6c6;
extern uint8_t g_14908f6c8;

int32_t class_146514a70__vf6(struct class_146514a70 *self, struct s_144f47bd0_1 *a2, struct s_144f47bd0_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9);
int8_t sub_144f48090(int32_t a1, int32_t a2);
void sub_144f480a0(struct s_144f480a0_0 *a1, uint8_t a2);
int32_t sub_144f480c0(void);
int32_t sub_144f480d0(void);
int8_t sub_144f480e0(struct s_144f480e0_0 *a1, uint32_t a2);
int32_t sub_144f48110(void);
int8_t class_146514c20__vf40(struct class_146514c20 *self, int32_t a2);
void sub_144f48140(struct s_144f48140_0 *a1, struct s_144f48140_1 *a2, struct s_144f48140_2 *a3, uint8_t a4);
uint64_t sub_144f48560(struct s_144f48560_0 *a1);
void *sub_144f485a0(struct s_144f485a0_0 *a1);
uint64_t sub_144f48620(struct s_144f48620_0 *a1, int32_t a2, void *a3, uint128_t a4);
void sub_144f48740(struct s_144f48740_0 *a1, struct s_144f48740_1 *a2);
void *sub_144f48a00(void *a1, int32_t a2);
void class_146514a70__vf36(struct class_146514a70 *self, uint8_t a2);
int32_t sub_144f48c60(uint8_t a1);
uint64_t class_146514a70__vf39(struct class_146514a70 *self);
void class_146514c20__vf36(struct class_146514c20 *self, uint8_t a2);
void sub_144f49450(struct s_144f49450_0 *a1, void *a2, struct class_146514a70 *a3, void *a4, uint8_t a5);
int8_t sub_144f49950(uint8_t a1);
uint128_t sub_144f49970(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
