#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d50860_1 s_1400016d0_33
#define s_141d514d0_36 s_1400016d0_33
#define s_141d50ff0_35 s_14002cd70_0
#define s_141d50ff0_0 s_1400643a0_34
#define s_141d509e0_33 s_1400d1530_41
#define s_141d50ff0_36 s_1400d1530_41
#define s_141d50620_0 s_140341340_1
#define s_141d50720_0 s_140341340_1
#define s_141d50860_0 s_140341340_1
#define s_141d50620_32 s_1400095a0_32
#define s_141d50720_1 s_140001440_32
#define s_141d50720_32 s_140003c30_33
#define s_141d50720_33 s_14003d350_38
#define s_141d50720_34 s_1400019e0_34
#define s_141d50720_35 s_1400019e0_34
#define s_141d50860_32 s_140007210_32
#define s_141d50860_34 s_1400095a0_32
#define s_141d50860_35 s_140003340_34
#define s_141d509e0_34 s_14000bb80_34
#define s_141d509e0_35 s_140001830_35
#define s_141d509e0_36 s_1401774e0_33
#define s_141d509e0_37 s_14003aff0_32
#define s_141d509e0_38 s_1400095a0_32
#define s_141d509e0_41 s_1400dd220_37
#define s_141d509e0_43 s_140003c30_33
#define s_141d509e0_44 s_1400095a0_32
#define s_141d509e0_45 s_140003340_34
#define s_141d509e0_46 s_14006bd80_33
#define s_141d509e0_47 s_1400095a0_32
#define s_141d509e0_48 s_140003340_34
#define s_141d50ff0_32 s_140590360_32
#define s_141d50ff0_34 s_1400027a0_34
#define s_141d50ff0_37 s_1400065c0_32
#define s_141d50ff0_38 s_1400065c0_32
#define s_141d50ff0_39 s_140218410_32
#define s_141d514d0_32 s_1400095a0_32
#define s_141d514d0_35 s_140066dc0_40
#define s_141d514d0_37 s_1400095a0_32
#define s_141d514d0_40 s_140066dc0_40
#define s_14016a100_1 s_1400016d0_33

struct s_141d50620_33 {
    uint8_t _pad_0x0[341];
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d50620_33) == 432, "");
struct s_141d50860_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1656];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d50860_33) == 2938, "");
struct s_141d509e0_39 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d509e0_39) == 341, "");
struct s_141d514d0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t f0x156_8;
    uint8_t _pad_0x157[25];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d514d0_1) == 432, "");
struct s_141d514d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d514d0_33) == 40, "");
struct s_141d514d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d514d0_34) == 16, "");
struct s_141d514d0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d514d0_38) == 16, "");
struct s_141d514d0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d514d0_39) == 40, "");
#define s_141d509e0_40 class_1462e68f0
#define s_141d509e0_42 class_1462e68f0
#define s_141d509e0_32 class_14653e240
#define s_141d50ff0_33 class_14653e240

struct s_1400016d0_33;
struct s_140341340_1;
struct s_140341340_1;
struct s_140001440_32;
struct s_140341340_1;
struct s_1400016d0_33;
struct s_1400643a0_34;
struct s_141d514d0_1;
struct s_142d8ffd0_3;

void sub_141d50620(struct s_141d50620_0 *a1, struct s_14016a100_1 *a2, uint8_t a3);
void sub_141d50720(struct s_141d50720_0 *a1, struct s_141d50720_1 *a2);
uint64_t sub_141d50860(struct s_141d50860_0 *a1, struct s_141d50860_1 *a2, uint32_t a3);
void sub_141d509e0(void *a1, uint32_t a2, void *a3, uint32_t a4);
int32_t sub_141d50ff0(struct s_141d50ff0_0 *a1, uint8_t a2, struct s_142d8ffd0_3 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
uint128_t sub_141d514d0(struct s_14016a100_1 *a1, struct s_141d514d0_1 *a2);

#ifdef __cplusplus
}
#endif
