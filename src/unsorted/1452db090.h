#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452db5d0_32 s_1400016d0_33
#define s_1452dbd50_37 s_14002cd70_0
#define s_1452db3c0_41 s_14005bce0_37
#define s_1452dbba0_2 s_14018e5b0_35
#define s_1452db2e0_0 s_14242bfd0_0
#define s_1452db3c0_32 s_140001550_32
#define s_1452db3c0_33 s_140003a10_33
#define s_1452db3c0_36 s_140003a10_33
#define s_1452db3c0_38 s_140026960_0
#define s_1452db3c0_39 s_1400065c0_32
#define s_1452db3c0_40 s_1404ef290_32
#define s_1452db3c0_42 s_140003a10_33
#define s_1452db3c0_43 s_142a61890_108
#define s_1452db3c0_44 s_140003a10_33
#define s_1452db3c0_45 s_140003a10_33
#define s_1452db5d0_34 s_140019720_34
#define s_1452dbab0_32 s_140001550_32
#define s_1452dbab0_33 s_140001550_33
#define s_1452dbba0_1 s_140083200_33
#define s_1452dbd50_32 s_140001550_32
#define s_1452dbd50_34 s_140001440_32
#define s_1452dbd50_35 s_1400e7bc0_33
#define s_1452dbd50_36 s_140003a10_33
#define s_1452dbd50_38 s_140005a50_0

struct s_1452db3c0_34 {
    uint8_t _pad_0x0[4568];
    uint64_t f0x11d8_64;
    uint8_t _pad_0x11e0[40];
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[132];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452db3c0_34) == 4784, "");
struct s_1452db3c0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452db3c0_35) == 16, "");
struct s_1452db3c0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452db3c0_37) == 24, "");
struct s_1452db5d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452db5d0_0) == 60, "");
#define s_1452db090_32 class_1465fb480
#define s_1452dbd50_33 class_1465fb480
#define s_1452db5d0_33 class_146628a10
#define s_1452dbd50_0 class_14662f420

struct class_14639cab0;
struct class_14662f420;
#define s_1404ed450_1 class_14655d770
struct class_14655d770;
struct s_14242bfd0_0;
struct s_1452db5d0_0;
struct s_140083200_33;
struct s_14018e5b0_35;

extern const uint8_t g_146630d48[];
extern uint8_t g_148769c80[];
extern uint32_t g_1498c13a0;

void sub_1452db2e0(struct s_1452db2e0_0 *a1, struct s_1404ed450_1 *a2);
void sub_1452db3a0(struct class_14639cab0 *a1, struct s_1404ed450_1 *a2);
void sub_1452db3c0(void);
void sub_1452db5d0(struct s_1452db5d0_0 *a1);
float sub_1452db830(void *a1);
void sub_1452dbab0(void);
uint32_t sub_1452dbb20(void *a1);
uint64_t sub_1452dbba0(void *a1, struct s_1452dbba0_1 *a2, struct s_1452dbba0_2 *a3);
void sub_1452dbd50(struct class_14662f420 *a1);

#ifdef __cplusplus
}
#endif
