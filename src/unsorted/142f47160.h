#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f47160_1 s_1400016d0_33
#define s_142f47230_1 s_1400016d0_33
#define s_142f47340_2 s_1400016d0_33
#define s_142f47340_3 s_1400016d0_33
#define s_142f47b70_1 s_1400016d0_33
#define s_142f47cf0_1 s_1400016d0_33
#define s_142f47e30_1 s_1400016d0_33
#define s_142f47e30_32 s_1400016d0_33
#define s_142f480f0_1 s_1400016d0_33
#define s_142f47160_32 s_140050480_35
#define s_142f47230_32 s_1401b6170_1
#define s_142f47230_34 s_140050480_35
#define s_142f47230_35 s_140001440_32
#define s_142f47230_36 s_140003c30_33
#define s_142f47340_32 s_140050480_35
#define s_142f47340_33 s_140003340_34
#define s_142f47340_34 s_140fe6160_35
#define s_142f47340_36 s_140050480_35
#define s_142f47340_37 s_1400cacd0_33
#define s_142f47340_38 s_140002320_36
#define s_142f47340_39 s_1400019e0_34
#define s_142f47340_40 s_140001440_34
#define s_142f47b70_32 s_140118cb0_49
#define s_142f47b70_33 s_140096250_33
#define s_142f47ce0_16 s_140fe6160_35
#define s_142f47cf0_32 s_14154fd20_33
#define s_142f47cf0_33 s_140082520_32
#define s_142f47e30_33 s_140a611b0_33
#define s_142f47e30_35 s_1400019e0_34
#define s_142f47e30_36 s_1400065c0_32
#define s_142f48060_32 s_140001440_34
#define s_142f480e0_0 s_14000a5e0_0
#define s_142f480f0_32 s_140001550_32
#define s_142f480f0_33 s_140001550_33
#define s_142af3100_0 s_1400016d0_33

struct s_142f47340_35 {
    uint8_t _pad_0x0[525];
    uint8_t f0x20d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f47340_35) == 526, "");
struct s_142f47e30_34 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[97];
    uint8_t f0x20d_8;
    uint8_t _pad_0x20e[7];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f47e30_34) == 534, "");
struct s_142f48060_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f48060_0) == 24, "");
#define s_142f47160_0 class_146399310
#define s_142f47230_0 class_146399310
#define s_142f47340_0 class_146399310
#define s_142f47c80_0 class_146399310
#define s_142f47cf0_0 class_146399310
#define s_142f47e30_0 class_146399310
#define s_142f47230_33 class_1463e5de0

struct s_1400016d0_33;
#define s_142f47160_0 class_146399310
struct class_146399310;
struct s_1400016d0_33;
#define s_142f47230_0 class_146399310
struct class_146399310;
struct s_1400016d0_33;
#define s_142f47340_0 class_146399310
struct class_146399310;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_142f47c80_0 class_146399310
struct class_146399310;
struct s_140fe6160_35;
#define s_142f47cf0_0 class_146399310
struct class_146399310;
struct s_1400016d0_33;
#define s_142f47e30_0 class_146399310
struct class_146399310;
struct s_1400016d0_33;
struct s_142f48060_0;
struct s_14000a5e0_0;
struct s_1400016d0_33;

extern uint64_t g_147efbe88;
extern uint32_t g_147efbe90;
extern uint32_t g_147efbe94;
extern uint64_t g_147efbe98;
extern uint64_t g_147efbea8;
extern uint64_t g_147efbeb0;
extern uint8_t g_147efbeb8[];
extern uint32_t g_147efbec0;
extern uint32_t g_149e4491c;
extern uint32_t g_149e44978;
extern uint32_t g_149e4497c;

uint64_t sub_142f47160(struct s_142f47160_0 *a1, struct s_142f47160_1 *a2, void *a3, void *a4, uint8_t a5);
int32_t sub_142f47230(struct s_142f47230_0 *a1, struct s_142f47230_1 *a2);
void sub_142f47340(struct s_142f47340_0 *a1, void *a2, struct s_142f47340_2 *a3, struct s_142f47340_3 *a4);
int32_t sub_142f47b70(uint32_t a1, struct s_142f47b70_1 *a2);
void sub_142f47c80(struct s_142f47c80_0 *a1, uint8_t a2);
struct s_142f47ce0_16 *sub_142f47ce0(void *a1);
void sub_142f47cf0(struct s_142f47cf0_0 *a1, struct s_142f47cf0_1 *a2, void *a3);
void sub_142f47e30(struct s_142f47e30_0 *a1, struct s_142f47e30_1 *a2);
void sub_142f48060(struct s_142f48060_0 *a1);
void sub_142f480d0(uint64_t a1, struct s_142af3100_0 *a2);
void sub_142f480e0(struct s_142f480e0_0 *a1, uint64_t a2);
int32_t sub_142f480f0(void *a1, struct s_142f480f0_1 *a2);
uint64_t sub_142f48230(void);

#ifdef __cplusplus
}
#endif
