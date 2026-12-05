#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412da580_0 s_1400f1680_0
#define s_1412da7e0_0 s_1400f1680_0
#define s_1412d8e60_1 s_140040120_33
#define s_1412d9090_32 s_140001550_32
#define s_1412d9090_33 s_140003a10_33
#define s_1412d9090_36 s_140003a10_33
#define s_1412d91d0_0 s_14056fec0_72
#define s_1412d91d0_33 s_140624690_32
#define s_1412d9290_32 s_140a9d040_1
#define s_1412d9470_32 s_1400ba990_41
#define s_1412d9470_33 s_140145b90_0
#define s_1412da9b0_0 s_1412d9470_33
#define s_1412d9470_38 s_1412d9470_37
#define s_1412d9470_39 s_140073030_34
#define s_1412d9470_40 s_1401ce460_34
#define s_1412d9470_41 s_14016e410_0
#define s_1412daab0_0 s_1400262f0_0
#define s_144079490_0 s_1400f2190_33
#define s_144ba8d30_0 s_140014c20_0

struct s_1412d8ae0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[102];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8ae0_0) == 140, "");
struct s_1412d8e60_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8e60_0) == 176, "");
struct s_1412d9090_34 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9090_34) == 4824, "");
struct s_1412d9090_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9090_35) == 56, "");
struct s_1412d91d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d91d0_32) == 24, "");
struct s_1412d9290_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9290_0) == 12, "");
struct s_1412d9400_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9400_0) == 108, "");
struct s_1412d9470_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9470_34) == 24, "");
struct s_1412d9470_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9470_35) == 24, "");
struct s_1412d9470_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9470_36) == 28, "");
struct s_1412d9470_37 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9470_37) == 24, "");
struct s_1412da580_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da580_32) == 16, "");
struct s_1412da580_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[208];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da580_33) == 264, "");
struct s_1412da7e0_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da7e0_32) == 16, "");
struct s_1412da7e0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da7e0_33) == 16, "");
struct s_1412da7e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da7e0_34) == 16, "");
struct s_1412da940_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[3];
            uint8_t f0x17_8;
            uint8_t _pad_0x18[12];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[16];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[16];
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[16];
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[16];
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[16];
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[3];
            uint8_t f0xa7_8;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint64_t f0xb8_64;
            uint16_t f0xc0_16;
            uint16_t f0xc2_16;
            uint8_t _pad_0xc4[4];
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
            uint8_t _pad_0xdc[4];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[7];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint32_t f0x110_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad1_0xc4[20];
            uint32_t f0xd8_32;
            uint8_t _pad1_0xdc[22];
            uint16_t f0xf2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da940_0) == 276, "");
struct s_1412da940_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da940_32) == 16, "");
struct s_1412da9b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412da9b0_32) == 33, "");

struct class_14659e650;
struct s_1412d8ae0_0;
struct s_1412d8e60_0;
struct s_140040120_33;
struct s_14056fec0_72;
struct s_1412d9290_0;
struct s_1412d9400_0;
struct s_1400f1680_0;
struct s_1400f1680_0;
struct s_1412da940_0;
struct s_140145b90_0;
struct s_1400262f0_0;
struct s_1400f2190_33;
struct s_140014c20_0;

extern const uint8_t g_146184a50[];
extern uint64_t g_146dd5230;
extern uint8_t g_14a95dd80[];

void sub_1412d8ae0(struct s_1412d8ae0_0 *a1);
void sub_1412d8dd0(void *a1);
void sub_1412d8de0(void *a1, void *a2);
void sub_1412d8df0(uint64_t a1);
struct class_14659e650 *sub_1412d8e10(void);
void sub_1412d8e20(struct s_144079490_0 *a1, void *a2, uint64_t a3);
void sub_1412d8e60(struct s_1412d8e60_0 *a1, struct s_1412d8e60_1 *a2);
uint64_t sub_1412d9090(struct s_144ba8d30_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_1412d91d0(struct s_1412d91d0_0 *a1, void *a2);
void sub_1412d9290(struct s_1412d9290_0 *a1, uint32_t a2, uint32_t a3);
struct s_1412d9400_0 *sub_1412d9400(struct s_1412d9400_0 *a1);
void sub_1412d9470(void *a1, void *a2);
int32_t sub_1412da520(void *a1, void *a2, ...);
uint64_t sub_1412da570(void);
void sub_1412da580(struct s_1412da580_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint16_t a5);
void *sub_1412da7e0(struct s_1412da7e0_0 *a1, void *a2);
int32_t sub_1412da940(struct s_1412da940_0 *a1);
void sub_1412da9b0(struct s_1412da9b0_0 *a1, int32_t a2, uint32_t a3);
void sub_1412daab0(struct s_1412daab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
