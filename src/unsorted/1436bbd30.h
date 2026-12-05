#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436bbd30_32 s_1400016d0_33
#define s_1436bbd30_33 s_1400016d0_33
#define s_1436bbdc0_33 s_1400016d0_33
#define s_1436bbdc0_34 s_1400016d0_33
#define s_1436bc690_32 s_1400016d0_33
#define s_1436bc690_33 s_1400016d0_33
#define s_1436bbd30_1 s_14014d5f0_0
#define s_1436bc690_0 s_14014d5f0_0
#define s_1436bc0c0_32 s_1401afbd0_36
#define s_1436bbdc0_1 s_1412f5b50_0
#define s_1436bbdc0_32 s_140001550_32
#define s_1436bbdc0_35 s_140003a10_33
#define s_1436bbdc0_36 s_140003fc0_33
#define s_1436bbdc0_37 s_1400c87d0_33
#define s_1436bbdc0_38 s_140082570_33
#define s_1436bbdc0_40 s_140576e10_35
#define s_1436bbdc0_41 s_140001440_32
#define s_1436bbdc0_42 s_140ac4de0_36
#define s_1436bc2d0_1 s_141549a90_1
#define s_1436bc2d0_32 s_140003340_34
#define s_1436bc340_32 s_1436bb190_32
#define s_1436bc340_33 s_1408a12f0_2
#define s_1436bc5f0_32 s_1400720b0_38
#define s_1436bc630_32 s_140001440_32
#define s_1436bc630_33 s_140001bf0_32
#define s_1436bc690_34 s_1400cbc00_35
#define s_1436bc690_36 s_140083200_32
#define s_1436bc690_37 s_140083200_33

struct s_1436bbdc0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bbdc0_39) == 1528, "");
struct s_1436bc0c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[488];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc0c0_0) == 504, "");
struct s_1436bc2b0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[2500];
    uint8_t f0xa50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc2b0_0) == 2641, "");
struct s_1436bc340_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc340_1) == 64, "");
struct s_1436bc5f0_0 {
    uint8_t _pad_0x0[2440];
    uint8_t f0x988_8;
    uint8_t _pad_0x989[55];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc5f0_0) == 2504, "");
#define s_1436bc690_35 class_1463035f0

struct class_1464a1410;
struct s_14014d5f0_0;
struct s_1412f5b50_0;
struct s_1436bc0c0_0;
struct s_1436bc2b0_0;
struct s_141549a90_1;
struct s_1436bc340_1;
struct s_1436bc5f0_0;
struct s_14014d5f0_0;

void sub_1436bc0c0(struct s_1436bc0c0_0 *a1, void *a2);
int32_t sub_1436bc2b0(struct s_1436bc2b0_0 *a1);
void *sub_1436bc5f0(struct s_1436bc5f0_0 *a1, void *a2);
void *class_1464a1410__vf178(uint64_t a1, void *a2);
int32_t sub_1436bc630(uint32_t a1, uint8_t a2);
int32_t sub_1436bc690(struct s_1436bc690_0 *a1);

#ifdef __cplusplus
}
#endif
