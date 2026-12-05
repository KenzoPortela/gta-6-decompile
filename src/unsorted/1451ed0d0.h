#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ed0d0_3 s_1400016d0_33
#define s_1451edaa0_0 s_1400016d0_33
#define s_1451ed0d0_2 s_14002cd70_0
#define s_1451ed0d0_0 s_1400643a0_34
#define s_1451ed0d0_1 s_1400882c0_2
#define s_1451eda70_0 s_1403315c0_1
#define s_1451ed0d0_32 s_140001550_32
#define s_1451ed0d0_33 s_1418b7030_37
#define s_1451ed0d0_34 s_140001830_35
#define s_1451ed0d0_36 s_14002d130_34
#define s_1451ed0d0_37 s_140359540_37
#define s_1451ed0d0_38 s_140082520_32
#define s_1451ed0d0_39 s_140007210_32
#define s_1451ed0d0_40 s_140001550_33
#define s_1451ed0d0_41 s_14022a9b0_33
#define s_1451ed0d0_42 s_140082570_33
#define s_1451ed0d0_44 s_1402e0870_1
#define s_1451ed0d0_45 s_14005b270_35
#define s_1451ed0d0_46 s_1401004e0_37
#define s_1451ed0d0_47 s_140001440_32
#define s_1451ed0d0_48 s_1400ce820_33

struct s_1451ed0d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ed0d0_35) == 1200, "");
struct s_1451ed0d0_43 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[1187];
    uint8_t f0xa9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ed0d0_43) == 2716, "");

struct s_1400643a0_34;
struct s_1400882c0_2;
struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_1403315c0_1;
struct s_1400016d0_33;

int32_t sub_1451ed0d0(struct s_1451ed0d0_0 *a1, struct s_1451ed0d0_1 *a2, struct s_1451ed0d0_2 *a3, struct s_1451ed0d0_3 *a4);
uint32_t sub_1451eda70(struct s_1451eda70_0 *a1);
int8_t sub_1451edaa0(struct s_1451edaa0_0 *a1);

#ifdef __cplusplus
}
#endif
