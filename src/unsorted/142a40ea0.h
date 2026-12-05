#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a40ec0_32 s_14050c330_0
#define s_142a41450_0 s_14050c330_0
#define s_142a41450_32 s_14050c330_0
#define s_142a420c0_0 s_14050c330_0
#define s_142a42110_0 s_14050c330_0
#define s_142a41450_1 s_14108abf0_1
#define s_142a41c20_0 s_141f69030_32
#define s_142a418d0_33 s_142a31b00_33
#define s_142a41a40_0 s_142a31b00_33
#define s_142a40ec0_33 s_14101c9f0_1
#define s_142a41680_0 s_142a40f60_32
#define s_142a41f90_0 s_142a40f60_32
#define s_142a41170_32 s_140354d70_43
#define s_142a41230_1 s_140196350_32
#define s_142a41230_33 s_14108ca90_34
#define s_142a41450_34 s_140dab070_32
#define s_142a416d0_32 s_142a3bf80_32
#define s_142a41c20_32 s_1400155c0_1
#define s_142a41c20_33 s_1400155c0_1
#define s_142a41f90_32 s_14056bda0_33
#define s_142a422d0_32 s_140003ab0_36
#define s_14108abf0_1 s_140007b80_0

struct s_142a40f60_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[244];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[112];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[4];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a40f60_32) == 496, "");
struct s_142a41230_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[104];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a41230_32) == 484, "");
struct s_142a41450_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a41450_33) == 16, "");
struct s_142a41aa0_32 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[112];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a41aa0_32) == 484, "");
#define s_142a41570_0 class_146311690
#define s_142a418d0_32 class_14631b420
#define s_142a419a0_32 class_14631b420

struct class_146311690;
struct s_140196350_32;
struct s_140007b80_0;
struct s_142a40f60_32;
struct s_142a31b00_33;
struct s_141f69030_32;
struct s_142a40f60_32;
struct s_14050c330_0;
struct s_14050c330_0;

extern const uint8_t g_146316da0[];

uint64_t sub_142a41550(struct class_146311690 *a1);
int8_t sub_142a41680(struct s_142a41680_0 *a1);
void sub_142a416d0(struct class_146311690 *a1);
void sub_142a418d0(struct class_146311690 *a1);
void sub_142a419a0(struct class_146311690 *a1);
void sub_142a41a40(struct s_142a41a40_0 *a1, uint32_t a2);
void sub_142a41aa0(struct class_146311690 *a1, int32_t a2);
void sub_142a41c20(struct s_142a41c20_0 *a1, uint64_t a2, uint64_t a3);
void sub_142a41f90(struct s_142a41f90_0 *a1);
void *sub_142a42080(void *a1);
void sub_142a420c0(struct s_142a420c0_0 *a1, int32_t a2, uint32_t a3);
void sub_142a42110(struct s_142a42110_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
int8_t class_146316da0__vf0(uint64_t a1, void *a2);
void *class_146316da0__vf1(uint64_t a1, void *a2);
void sub_142a422c0(void *a1);
void sub_142a422d0(struct class_146311690 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
