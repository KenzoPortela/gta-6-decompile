#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b13020_32 s_1400016d0_33
#define s_144b13240_32 s_1400016d0_33
#define s_144b13450_32 s_1400016d0_33
#define s_144b13620_32 s_1400016d0_33
#define s_144b136a0_32 s_1400016d0_33
#define s_144b136e0_32 s_1400016d0_33
#define s_144b13940_32 s_1400016d0_33
#define s_144b13ad0_32 s_1400016d0_33
#define s_144b13cb0_32 s_1400016d0_33
#define s_144b13df0_32 s_1400016d0_33
#define s_144b13ed0_32 s_1400016d0_33
#define s_144b14190_0 s_1400016d0_33
#define s_144b14220_32 s_1400016d0_33
#define s_144b13cb0_33 s_14002fc40_0
#define s_144b13ed0_33 s_14002fc40_0
#define s_144b13450_0 s_1401774e0_36
#define s_144b13620_0 s_1401774e0_36
#define s_144b13ad0_33 s_14047f840_33
#define s_144b13840_0 s_140aa1750_0
#define s_144b13020_33 s_14013b010_35
#define s_144b13240_33 s_1400ce2c0_32
#define s_144b134d0_32 s_140c01100_33
#define s_144b13620_34 s_140568250_16
#define s_144b136a0_33 s_1405ac370_36
#define s_144b136e0_33 s_14005c700_43
#define s_144b13940_33 s_140003340_34
#define s_144b13cb0_35 s_140050480_35
#define s_144b13df0_34 s_140050480_35
#define s_144b14190_16 s_140568250_16
#define s_144b14190_32 s_140568250_16
#define s_1415bd5d0_1 s_1400016d0_33
#define s_14541a640_0 s_1400016d0_33

struct s_144b13450_33 {
    uint8_t _pad_0x0[444];
    uint64_t f0x1bc_64;
    uint8_t _pad_0x1c4[4];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[5];
    uint8_t f0x1d9_8;
    uint8_t f0x1da_8;
    uint8_t _pad_0x1db[1];
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b13450_33) == 477, "");
struct s_144b13620_33 {
    uint8_t _pad_0x0[444];
    uint64_t f0x1bc_64;
    uint8_t _pad_0x1c4[4];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[5];
    uint16_t f0x1d9_16;
    uint8_t _pad_0x1db[1];
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b13620_33) == 477, "");
struct s_144b13cb0_34 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b13cb0_34) == 5048, "");
struct s_144b13df0_33 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b13df0_33) == 5048, "");
#define s_144b13cb0_36 class_1463e5de0
#define s_144b136a0_0 class_1466d6640
#define s_144b13a70_0 class_1466d6640
#define s_144b13c80_0 class_1466d6640
#define s_144b13cb0_0 class_1466d6640
#define s_144b13240_0 class_1466d7820
#define s_144b134d0_0 class_1466d7820
#define s_144b136e0_0 class_1466d7820
#define s_144b13940_0 class_1466d7820
#define s_144b13ad0_0 class_1466d7820
#define s_144b13df0_0 class_1466d7820
#define s_144b13ed0_0 class_1466d7820
#define s_144b14220_0 class_1466d7820

struct class_1466d6640;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140568250_16;
struct s_1400016d0_33;

extern uint32_t g_14a94bb50;
extern uint64_t g_14a94bb54;

uint64_t sub_144b13240(struct class_1466d6640 *a1);
void sub_144b13450(struct class_1466d6640 *a1);
void sub_144b134d0(struct class_1466d6640 *a1);
void sub_144b13620(struct class_1466d6640 *a1);
void sub_144b136a0(struct class_1466d6640 *a1);
void sub_144b136e0(struct class_1466d6640 *a1);
void sub_144b13840(struct class_1466d6640 *a1);
void sub_144b13940(struct class_1466d6640 *a1);
void sub_144b13a70(struct class_1466d6640 *a1);
void sub_144b13ad0(struct class_1466d6640 *a1);
void sub_144b13c80(struct class_1466d6640 *a1);
void sub_144b13cb0(struct class_1466d6640 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_144b13df0(struct class_1466d6640 *a1);
int32_t sub_144b13ed0(struct class_1466d6640 *a1);
int8_t sub_144b14040(struct s_14541a640_0 *a1, void *a2);
void sub_144b140d0(struct s_1415bd5d0_1 *a1, void *a2, void *a3);
int8_t sub_144b14100(struct s_14541a640_0 *a1, void *a2);
struct s_144b14190_16 *sub_144b14190(struct s_144b14190_0 *a1, void *a2);
uint64_t sub_144b14220(struct class_1466d6640 *a1);

#ifdef __cplusplus
}
#endif
