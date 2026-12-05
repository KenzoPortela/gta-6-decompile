#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145247960_35 s_1402af170_0
#define s_1452488f0_0 s_1402af170_0
#define s_145248ad0_0 s_1402af170_0
#define s_145249a90_0 s_1402af170_0
#define s_1452488f0_32 s_1403d5e00_0
#define s_1452493a0_0 s_1403d5e00_0
#define s_14524a350_0 s_1403d5e00_0
#define s_1452485d0_32 s_1403d5e40_0
#define s_145247960_34 s_1403d5e50_1
#define s_1452488f0_33 s_1403d6f60_0
#define s_1452490e0_1 s_1437711b0_0
#define s_14524a940_0 s_1451f32f0_0
#define s_145247960_33 s_140003ab0_36
#define s_1452488f0_34 s_1403d6f60_0
#define s_145248a70_1 s_1400ffe30_32
#define s_145248d70_32 s_14004a9e0_33
#define s_145248d70_34 s_14004a9e0_33
#define s_145248d70_36 s_14004a9e0_33
#define s_145248fa0_32 s_140001550_32
#define s_145248fa0_33 s_140003a10_33
#define s_145248fa0_34 s_140003fc0_33
#define s_1452490e0_0 s_140001830_35
#define s_1452490e0_32 s_140001550_32
#define s_1452490e0_33 s_140003a10_33
#define s_1452490e0_34 s_140003fc0_33
#define s_1452490e0_35 s_140003a10_33
#define s_1452490e0_36 s_140003a10_33
#define s_1452490e0_37 s_140003a10_33
#define s_1452490e0_38 s_140003a10_33
#define s_1452493a0_32 s_1400b8f40_32
#define s_145249410_32 s_140072420_39
#define s_1452498a0_1 s_140447880_32
#define s_14524a5b0_1 s_1452498a0_1
#define s_1452498a0_32 s_14004a9e0_33
#define s_145249a90_32 s_140049890_33
#define s_145249a90_34 s_140150ab0_32
#define s_145249a90_35 s_140077e60_33
#define s_145249a90_37 s_1400095e0_32
#define s_14524a350_32 s_141774f00_32
#define s_14524a350_33 s_1403e5690_33
#define s_14524a350_34 s_14001a900_33
#define s_14524a420_1 s_140080e00_33
#define s_14524a420_32 s_140001550_32
#define s_14524a420_33 s_140003a10_33
#define s_14524a9d0_33 s_1429e55a0_0

struct s_145247960_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145247960_32) == 15, "");
struct s_145248740_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145248740_32) == 16, "");
struct s_145249a90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145249a90_33) == 24, "");
struct s_14524a5b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a5b0_32) == 16, "");
struct s_14524a5b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a5b0_33) == 16, "");
struct s_14524a900_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a900_0) == 56, "");
struct s_14524a9d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a9d0_0) == 58, "");
struct s_14524a9d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t _pad_0x46[2];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[6];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a9d0_1) == 138, "");
struct s_14524a9d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524a9d0_32) == 64, "");
#define s_1452497b0_0 class_1463e5de0
#define s_145247960_36 class_146501de0
#define s_1452483f0_0 class_146501de0
#define s_145248580_0 class_146501de0
#define s_1452498a0_33 class_14659d5d0
#define s_145248240_32 class_146628a10
#define s_145248740_33 class_146628a10
#define s_145248d70_33 class_146628a10
#define s_145248d70_35 class_146628a10
#define s_145248d70_37 class_146628a10
#define s_145249a90_36 class_146628a10
#define s_14524a5b0_34 class_146628a10
#define s_14524a5b0_35 class_146628a10

struct class_146208150;
struct class_146501de0;
struct class_14659d5d0;
struct class_14659d9e0;
struct class_14659e650;
#define s_1452483f0_0 class_146501de0
struct class_146501de0;
struct s_1402af170_0;
struct s_1400ffe30_32;
struct s_1402af170_0;
struct s_140001830_35;
struct s_1437711b0_0;
struct s_1403d5e00_0;
struct s_140447880_32;
struct s_1402af170_0;
struct s_1403d5e00_0;
struct s_140080e00_33;
struct s_140447880_32;
struct s_14524a900_0;
struct s_1451f32f0_0;
struct s_14524a9d0_0;
struct s_14524a9d0_1;

extern const v256_t g_146161440;
extern const uint8_t g_146208150[];
extern const uint8_t g_146501de0[];
extern const uint8_t g_14659db60[];
extern uint64_t g_146c73030;
extern uint8_t g_1476d5d2a[];
extern uint32_t g_148fc31c4;
extern uint8_t g_148fdce40;

void sub_145247960(uint32_t a1);
int8_t sub_145248170(void *a1);
void class_146501de0__vf11(struct class_146501de0 *self);
struct class_146501de0 *class_146501de0__vf0(struct class_146501de0 *self, uint32_t a2);
void sub_1452483f0(struct s_1452483f0_0 *a1);
void class_146501de0__vf25(struct class_146501de0 *self);
void sub_145248580(struct class_146501de0 *a1);
void sub_1452485b0(uint32_t a1);
__regs_t sub_1452485d0(uint32_t a1);
void *sub_145248630(uint32_t a1);
uint64_t sub_145248740(void *a1, uint64_t a2);
int32_t class_14618c280__vf1(void);
int32_t class_14659d380__vf1(void);
int32_t class_1462e7a30__vf1(void);
void sub_1452488f0(struct s_1452488f0_0 *a1, struct s_145248a70_1 *a2);
void sub_145248a60(struct s_145248ad0_0 *a1, uint8_t a2);
void sub_145248a70(struct s_1452490e0_1 *a1, struct s_145248a70_1 *a2);
void sub_145248ad0(struct s_145248ad0_0 *a1);
void sub_145248bc0(uint64_t a1);
void *class_14655ce10__vf1(uint64_t a1, void *a2);
uint128_t sub_1452490e0(struct s_1452490e0_0 *a1, struct s_1452490e0_1 *a2);
void sub_1452493a0(struct s_1452493a0_0 *a1);
void sub_145249410(uint64_t a1);
void sub_1452497b0(struct class_146501de0 *a1);
void sub_1452498a0(struct s_1452490e0_1 *a1, struct s_1452498a0_1 *a2);
void sub_145249a90(struct s_145249a90_0 *a1);
void sub_145249e80(uint64_t a1);
void sub_14524a350(struct s_14524a350_0 *a1);
void class_14659d9e0__vf3(struct class_14659d9e0 *self, struct s_14524a420_1 *a2, struct s_1452490e0_1 *a3);
void class_14659d5d0__vf3(struct class_14659d5d0 *self, struct s_14524a5b0_1 *a2, void *a3);
void sub_14524a8e0(struct s_14524a9d0_0 *a1, struct s_14524a9d0_1 *a2);
struct class_14659e650 *class_14655cc60__vf1(void);
struct s_14524a900_0 *sub_14524a900(struct s_14524a900_0 *a1);
int32_t sub_14524a940(struct s_14524a940_0 *a1);
void sub_14524a9d0(struct s_14524a9d0_0 *a1, struct s_14524a9d0_1 *a2);

#ifdef __cplusplus
}
#endif
