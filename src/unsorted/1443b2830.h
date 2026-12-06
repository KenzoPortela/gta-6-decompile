#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b3340_0 s_14007b980_0
#define s_1443b34d0_0 s_14007b980_0
#define s_1443b3700_0 s_14007b980_0
#define s_1443b3840_0 s_14007b980_0
#define s_1443b3f50_0 s_14016be00_32
#define s_1443b2f40_3 s_14021a460_3
#define s_1443b31c0_3 s_14021a460_3
#define s_1443b3340_3 s_14021a460_3
#define s_1443b34d0_3 s_14021a460_3
#define s_1443b3340_1 s_1408417c0_33
#define s_1443b34d0_1 s_1408417c0_33
#define s_1443b3700_1 s_1408417c0_33
#define s_1443b2a40_32 s_140253370_32
#define s_1443b2d80_32 s_140359240_32
#define s_1443b2d80_33 s_140014c20_0
#define s_1443b2e00_32 s_140001550_32
#define s_1443b2e00_33 s_1403a80e0_16
#define s_1443b2f40_32 s_140001550_32
#define s_1443b2f40_33 s_140003a10_33
#define s_1443b2f40_34 s_14007ee40_1
#define s_1443b31c0_32 s_140001550_32
#define s_1443b31c0_33 s_140003a10_33
#define s_1443b31c0_34 s_14007ee40_1
#define s_1443b3660_0 s_14021ce70_0
#define s_1443b3840_1 s_14001b020_1
#define s_1443b3cc0_32 s_140253370_32
#define s_1443b3f50_32 s_140465aa0_0
#define s_14021a460_3 s_140005030_32

struct s_1443b2830_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b2830_0) == 72, "");
struct s_1443b2a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[29];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[66];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[12];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[16];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b2a40_0) == 176, "");
struct s_1443b2f40_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b2f40_1) == 76, "");
struct s_1443b31c0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b31c0_1) == 44, "");
struct s_1443b4040_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4040_32) == 40, "");
struct s_1443b4080_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4080_32) == 40, "");
#define s_1443b2930_0 class_1465fa3f0
#define s_1443b3920_0 class_146682400

struct class_1465fa3f0;
struct class_146682400;
struct s_1443b2830_0;
struct s_1443b2f40_1;
struct s_140005030_32;
struct s_1443b31c0_1;
struct s_140005030_32;
struct s_14007b980_0;
struct s_1408417c0_33;
struct s_140005030_32;
struct s_14007b980_0;
struct s_1408417c0_33;
struct s_140005030_32;
struct s_14021ce70_0;
struct s_14007b980_0;
struct s_1408417c0_33;
struct s_14007b980_0;
struct s_14001b020_1;
struct s_14016be00_32;

int32_t sub_1443b2830(struct s_1443b2830_0 *a1);
void sub_1443b2930(struct class_1465fa3f0 *a1, uint32_t a2);
uint64_t sub_1443b2a40(struct class_1465fa3f0 *a1, void *a2, void *a3, uint32_t a4);
int32_t sub_1443b2d80(void);
void sub_1443b2dd0(void *a1, uint32_t a2);
int32_t sub_1443b2e00(void);
double sub_1443b2e20(uint32_t a1, int32_t a2);
void sub_1443b2e40(double a1, void *a2, void *a3);
int32_t sub_1443b2e70(void *a1, int32_t a2);
int32_t sub_1443b2e80(void *a1, int32_t a2);
void sub_1443b2f40(void *a1, struct s_1443b2f40_1 *a2, uint8_t a3, struct s_1443b2f40_3 *a4);
void sub_1443b31c0(void *a1, struct s_1443b31c0_1 *a2, uint8_t a3, struct s_1443b31c0_3 *a4);
void sub_1443b3340(struct s_1443b3340_0 *a1, struct s_1443b3340_1 *a2, uint8_t a3, struct s_1443b3340_3 *a4);
void sub_1443b34d0(struct s_1443b34d0_0 *a1, struct s_1443b34d0_1 *a2, uint8_t a3, struct s_1443b34d0_3 *a4);
void sub_1443b3660(struct s_1443b3660_0 *a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5);
void sub_1443b36a0(uint32_t a1, float a2, uint8_t a3);
void sub_1443b36c0(uint32_t a1, uint128_t a2, uint8_t a3);
void sub_1443b3700(struct s_1443b3700_0 *a1, struct s_1443b3700_1 *a2, uint8_t a3);
void sub_1443b3840(struct s_1443b3840_0 *a1, struct s_1443b3840_1 *a2, uint8_t a3, uint8_t a4);
void sub_1443b38a0(void);
void sub_1443b38f0(void);
int32_t sub_1443b3f10(uint32_t a1, uint64_t a2);
void sub_1443b3f50(struct s_1443b3f50_0 *a1, uint32_t a2);
int8_t sub_1443b4040(void *a1, int32_t a2);
int32_t sub_1443b4080(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
