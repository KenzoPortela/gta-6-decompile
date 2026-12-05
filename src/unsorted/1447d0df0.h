#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447d1290_0 s_140168a50_0
#define s_1447d0fc0_1 s_1428ca730_0
#define s_1447d1140_1 s_1428ca730_0
#define s_1447d1290_1 s_140014c20_0
#define s_1447d1420_0 s_140050480_35
#define s_1447d1650_0 s_1447d1420_0
#define s_1447d1700_0 s_1447d1420_0
#define s_1447d1930_0 s_1447d1420_0
#define s_1447d1650_2 s_1401ec2b0_35
#define s_1447d1a00_0 s_1447d1960_0
#define s_1447d1d40_0 s_1447d1960_0
#define s_1447d1d40_32 s_1447d1a00_32
#define s_1428ca730_0 s_1402bc310_32

struct s_1447d0f00_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d0f00_1) == 156, "");
struct s_1447d13e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d13e0_0) == 152, "");
struct s_1447d1960_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[124];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d1960_0) == 152, "");
struct s_1447d1a00_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d1a00_32) == 132, "");
struct s_1447d27e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d27e0_0) == 152, "");
#define s_1447d0eb0_0 class_14667b6b0
#define s_1447d0fc0_0 class_14667b6b0

struct class_14667b6b0;
struct s_1447d0f00_1;
struct s_1402bc310_32;
struct s_1402bc310_32;
struct s_140168a50_0;
struct s_140014c20_0;
struct s_1447d13e0_0;
struct s_140050480_35;
struct s_140050480_35;
struct s_1401ec2b0_35;
struct s_140050480_35;
struct s_140050480_35;
struct s_1447d1960_0;
struct s_1447d1960_0;
struct s_1447d1960_0;
struct s_1447d27e0_0;

void sub_1447d0df0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);
void sub_1447d0eb0(struct class_14667b6b0 *a1);
void sub_1447d0fc0(struct class_14667b6b0 *a1, struct s_1447d0fc0_1 *a2);
void sub_1447d1290(struct s_1447d1290_0 *a1, struct s_1447d1290_1 *a2, int32_t a3, float a4);
struct s_1447d13e0_0 *sub_1447d13e0(struct s_1447d13e0_0 *a1, void *a2);
uint128_t sub_1447d1420(struct s_1447d1420_0 *a1, void *a2, void *a3);
uint128_t sub_1447d1650(struct s_1447d1650_0 *a1, void *a2, struct s_1447d1650_2 *a3);
uint128_t sub_1447d1700(struct s_1447d1700_0 *a1, void *a2, void *a3, void *a4);
uint128_t sub_1447d1930(struct s_1447d1930_0 *a1, void *a2, void *a3);
void sub_1447d1960(struct s_1447d1960_0 *a1);
void sub_1447d1a00(struct s_1447d1a00_0 *a1, void *a2, uint8_t a3, uint128_t a4);
void sub_1447d1d40(struct s_1447d1d40_0 *a1, void *a2, uint8_t a3, float a4);
void sub_1447d27e0(struct s_1447d27e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
