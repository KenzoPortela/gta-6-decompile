#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141399a80_0 s_1411031a0_0
#define s_141399ae0_1 s_141399990_1
#define s_14139a330_1 s_141399990_1
#define s_141399aa0_1 s_140026960_0
#define s_141399ae0_32 s_1400095e0_32
#define s_141399ae0_34 s_140014c60_34
#define s_141399e10_0 s_1400095e0_32
#define s_141399ec0_32 s_1402c7eb0_48
#define s_14139a330_35 s_1400095e0_35
#define s_14139a330_37 s_1402ca680_2

struct s_141399990_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[84];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399990_1) == 248, "");
struct s_141399ae0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ae0_0) == 105, "");
struct s_141399ae0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ae0_33) == 48, "");
struct s_141399ae0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[13];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399ae0_35) == 38, "");
struct s_14139a330_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a330_32) == 24, "");
struct s_14139a330_34 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[5];
    uint8_t f0x7_8;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a330_34) == 32, "");
struct s_14139a330_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a330_39) == 105, "");
struct s_14139a330_40 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a330_40) == 56, "");
#define s_14139a330_33 class_146628a10
#define s_14139a330_36 class_146628a10
#define s_14139a330_38 class_146628a10

struct class_1463e2020;
struct class_146500c50;
struct s_141399990_1;
struct s_1411031a0_0;
struct s_140026960_0;
struct s_141399990_1;
struct s_1400095e0_32;
struct s_141399990_1;

extern const uint8_t g_146500c50[];
extern const uint8_t g_146535f50[];
extern const uint8_t g_14655cca0[];
extern const uint8_t g_14678a350[];
extern uint8_t g_148fc3268[];
extern uint8_t g_148fc326c[];
extern uint8_t g_148fc70f8[];
extern uint64_t g_1492ab4c0;

struct class_146500c50 *sub_141399940(struct s_141399990_1 *a1, uint64_t a2, void *a3, uint64_t a4);
struct s_141399a80_0 *sub_141399a80(struct s_141399a80_0 *a1);
void sub_141399aa0(struct class_146500c50 *a1, struct s_141399aa0_1 *a2);
void sub_141399ae0(struct class_146500c50 *a1, struct s_141399ae0_1 *a2, void *a3, uint8_t a4);
int32_t sub_141399e10(struct s_141399e10_0 *a1);
void sub_141399ec0(uint32_t a1);
void *sub_14139a330(struct class_146500c50 *a1, struct s_14139a330_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
