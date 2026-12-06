#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a35290_35 s_1400016d0_33
#define s_144a354f0_34 s_1400016d0_33
#define s_144a355e0_32 s_1400016d0_33
#define s_144a35640_33 s_1400016d0_33
#define s_144a357d0_32 s_1400016d0_33
#define s_144a35b60_33 s_1400016d0_33
#define s_144a35f90_32 s_1400016d0_33
#define s_144a36430_34 s_1400016d0_33
#define s_144a365c0_32 s_1400016d0_33
#define s_144a36760_33 s_1400016d0_33
#define s_144a36bc0_33 s_1400016d0_33
#define s_144a35b60_32 s_14008e810_0
#define s_144a35f90_33 s_14008e810_0
#define s_144a35290_32 s_140001440_32
#define s_144a35290_33 s_1400705e0_33
#define s_144a35290_34 s_140231120_88
#define s_144a35290_36 s_140003340_34
#define s_144a35290_37 s_140003340_34
#define s_144a35390_32 s_140001440_32
#define s_144a35390_33 s_140921490_38
#define s_144a35390_34 s_140001440_32
#define s_144a35470_2 s_1400189b0_35
#define s_144a354c0_16 s_140003340_34
#define s_144a354c0_32 s_1401f7500_64
#define s_144a354f0_33 s_140921490_38
#define s_144a354f0_35 s_140d48a90_32
#define s_144a35970_32 s_140001550_32
#define s_144a35970_33 s_140003a10_33
#define s_144a35970_35 s_140003fc0_33
#define s_144a35970_36 s_140003a10_33
#define s_144a35b60_35 s_14177a480_41
#define s_144a35b60_36 s_140014650_34
#define s_144a35cf0_32 s_140001550_32
#define s_144a35cf0_33 s_140003a10_33
#define s_144a35cf0_35 s_140003fc0_33
#define s_144a35cf0_36 s_140003a10_33
#define s_144a365c0_33 s_14018d860_34
#define s_144a365c0_35 s_1400c0460_34
#define s_144a36b30_32 s_140007210_32
#define s_144a36b90_16 s_140007210_32
#define s_144a36bc0_1 s_14001b020_1
#define s_140a8d6a0_2 s_140066da0_32

struct s_144a354c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a354c0_0) == 16, "");
struct s_144a354e0_16 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[74];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a354e0_16) == 99, "");
struct s_144a35b60_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[474];
    uint8_t f0x222_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a35b60_34) == 547, "");
#define s_144a354f0_32 class_1462e6510
#define s_144a35640_32 class_1462e6510
#define s_144a357d0_33 class_1462e6510
#define s_144a36430_32 class_1462e6510
#define s_144a365c0_34 class_1462e6510
#define s_144a36760_32 class_1462e6510
#define s_144a36640_32 class_1462e68f0
#define s_144a35970_34 class_146628a10
#define s_144a35cf0_34 class_146628a10
#define s_144a362e0_32 class_146628a10
#define s_144a36430_33 class_146628a10
#define s_144a36bc0_32 class_146628a10
#define s_144a354f0_0 class_1466ca070
#define s_144a355e0_0 class_1466ca070
#define s_144a35640_0 class_1466ca070
#define s_144a357d0_0 class_1466ca070
#define s_144a35970_0 class_1466ca070
#define s_144a35b60_0 class_1466ca070
#define s_144a35cf0_0 class_1466ca070
#define s_144a35f90_0 class_1466ca070
#define s_144a362e0_0 class_1466ca070
#define s_144a36430_0 class_1466ca070
#define s_144a365c0_0 class_1466ca070
#define s_144a36640_0 class_1466ca070
#define s_144a36760_0 class_1466ca070
#define s_144a36bc0_0 class_1466ca070

struct class_1466ca070;
struct s_140066da0_32;
struct s_1400189b0_35;
struct s_144a354c0_0;
struct s_140003340_34;
struct s_144a354e0_16;
struct s_140007210_32;
struct s_14001b020_1;

extern uint64_t g_14a02dbf8;

struct s_144a354c0_16 *sub_144a354c0(struct s_144a354c0_0 *a1);
struct s_144a354e0_16 *sub_144a354e0(void *a1);
void sub_144a354f0(struct class_1466ca070 *a1);
void sub_144a355e0(struct class_1466ca070 *a1);
void sub_144a35640(struct class_1466ca070 *a1);
void sub_144a357d0(struct class_1466ca070 *a1);
void sub_144a35970(struct class_1466ca070 *a1);
int32_t sub_144a35b60(struct class_1466ca070 *a1);
void sub_144a35cf0(struct class_1466ca070 *a1);
int32_t sub_144a35f90(struct class_1466ca070 *a1);
void sub_144a362e0(struct class_1466ca070 *a1);
void sub_144a36430(struct class_1466ca070 *a1);
void sub_144a365c0(struct class_1466ca070 *a1);
void sub_144a36640(struct class_1466ca070 *a1);
struct s_144a36b90_16 *sub_144a366a0(void *a1, uint32_t a2, void *a3);
void sub_144a36760(struct class_1466ca070 *a1);
void sub_144a36b30(uint32_t a1, struct s_140a8d6a0_2 *a2);
struct s_144a36b90_16 *sub_144a36b60(uint32_t a1, void *a2);
struct s_144a36b90_16 *sub_144a36b90(uint32_t a1, struct s_140a8d6a0_2 *a2);
void sub_144a36bc0(struct class_1466ca070 *a1, struct s_144a36bc0_1 *a2);

#ifdef __cplusplus
}
#endif
