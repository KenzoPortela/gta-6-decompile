#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144271fa0_0 s_1400016d0_33
#define s_144272310_0 s_1400016d0_33
#define s_1442718a0_0 s_140007f80_0
#define s_1442718a0_33 s_140309be0_32
#define s_1442722b0_1 s_140e195d0_2
#define s_1442718a0_32 s_1407fe150_1
#define s_144272390_33 s_1442718a0_32
#define s_144272120_33 s_1442719f0_32
#define s_144272390_32 s_1442719f0_32
#define s_144272120_32 s_140001440_32
#define s_144272310_2 s_140014c20_0
#define s_1442725e0_32 s_1403503f0_32
#define s_140e18330_0 s_1400016d0_33
#define s_140e195d0_2 s_140005a50_0

struct s_1442719f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[407];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442719f0_32) == 488, "");
#define s_144271960_0 class_1465bfd80
#define s_1442719f0_0 class_1465bfd80
#define s_1442720d0_0 class_1465bfd80
#define s_144272120_0 class_1465bfd80
#define s_144272390_0 class_1465bfd80
#define s_1442725e0_0 class_1465bfd80
#define s_144271680_32 class_146628a10
#define s_144272850_32 class_146628a10

struct class_1465bb1a0;
struct class_1465bfd80;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_1400016d0_33;
struct s_140014c20_0;

extern const uint8_t g_1465bb1a0[];

void sub_1442718a0(struct class_1465bfd80 *a1);
void sub_144271960(struct class_1465bfd80 *a1);
void sub_1442719f0(struct class_1465bfd80 *a1);
uint64_t sub_144271fa0(struct s_144271fa0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_1442720d0(struct class_1465bfd80 *a1);
int8_t sub_144272120(struct class_1465bfd80 *a1);
int32_t sub_1442722b0(struct s_140e18330_0 *a1, struct s_1442722b0_1 *a2);
int8_t sub_144272300(struct s_144272310_0 *a1, struct s_144272310_2 *a2);
int8_t sub_144272310(struct s_144272310_0 *a1, uint32_t a2, struct s_144272310_2 *a3);
uint64_t sub_144272390(struct class_1465bfd80 *a1);
int8_t sub_1442725e0(struct class_1465bfd80 *a1, struct s_140e18330_0 *a2, void *a3, struct s_144272310_2 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
