#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197a730_33 s_1400016d0_33
#define s_14197b000_33 s_1400016d0_33
#define s_14197b340_1 s_1400016d0_33
#define s_14197b340_2 s_1400016d0_33
#define s_14197baf0_0 s_1400016d0_33
#define s_14197baf0_33 s_14002cd70_0
#define s_14197aec0_35 s_1401774e0_36
#define s_14197b5b0_32 s_14023cbc0_0
#define s_14197b5b0_33 s_14023dde0_0
#define s_14197b5b0_34 s_14023dde0_0
#define s_14197a730_38 s_140369600_34
#define s_14197a730_32 s_1411625e0_32
#define s_14197b000_32 s_1411625e0_32
#define s_14197a730_34 s_140003c30_33
#define s_14197a730_35 s_140001440_34
#define s_14197a730_36 s_14007cb10_32
#define s_14197aec0_32 s_140001440_34
#define s_14197aec0_33 s_140378240_35
#define s_14197aec0_34 s_14015e250_0
#define s_14197b120_0 s_140014c20_0
#define s_14197b120_34 s_140001440_34
#define s_14197b340_32 s_140001550_32
#define s_14197b340_33 s_140d0c3d0_34
#define s_14197b340_34 s_1400019e0_34
#define s_14197b340_35 s_1400019e0_34
#define s_14197b340_36 s_140003a10_33
#define s_14197b340_37 s_140003a10_33
#define s_14197b340_38 s_140003a10_33
#define s_14197b340_39 s_140003a10_33
#define s_14197b340_40 s_140003a10_33
#define s_14197b5b0_0 s_140014c20_0
#define s_14197baf0_32 s_140001550_32
#define s_14197baf0_35 s_140001830_35
#define s_14197baf0_36 s_140003a10_33
#define s_14197baf0_37 s_140007210_32
#define s_14197baf0_38 s_140007210_32
#define s_1433ed110_2 s_1400016d0_33

struct s_14197b120_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[1368];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
    uint8_t _pad_0x9a8[1148];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b120_32) == 3621, "");
struct s_14197b120_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[15];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b120_33) == 276, "");
struct s_14197b5b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b5b0_1) == 19, "");
struct s_14197baf0_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[8];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197baf0_34) == 441, "");
#define s_14197a730_0 class_146400770
#define s_14197adf0_0 class_146400770
#define s_14197ae30_0 class_146400770
#define s_14197b000_0 class_146400770
#define s_14197b340_0 class_146400770
#define s_14197a730_37 class_146528920

#define s_14197a730_0 class_146400770
struct class_146400770;
#define s_14197adf0_0 class_146400770
struct class_146400770;
#define s_14197ae30_0 class_146400770
struct class_146400770;
#define s_14197b000_0 class_146400770
struct class_146400770;
struct s_140014c20_0;
#define s_14197b340_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_14197b5b0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14197a730(struct s_14197a730_0 *a1);
int32_t sub_14197adf0(struct s_14197adf0_0 *a1);
void sub_14197ae30(struct s_14197ae30_0 *a1, uint64_t a2);
int32_t sub_14197aec0(uint32_t a1);
int32_t sub_14197b000(struct s_14197b000_0 *a1, struct s_1433ed110_2 *a2, uint8_t a3, uint64_t a4, uint16_t a5);
void *sub_14197b120(struct s_14197b120_0 *a1, uint32_t a2);
int32_t sub_14197b340(struct s_14197b340_0 *a1, struct s_14197b340_1 *a2, struct s_14197b340_2 *a3);
void sub_14197b5b0(struct s_14197b5b0_0 *a1, struct s_14197b5b0_1 *a2);
void sub_14197baf0(struct s_14197baf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
