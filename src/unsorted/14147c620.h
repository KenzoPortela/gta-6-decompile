#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147c870_32 s_1400016d0_33
#define s_14147cd20_0 s_1400016d0_33
#define s_14147d0f0_0 s_1400016d0_33
#define s_14147d120_1 s_1400016d0_33
#define s_14147d470_33 s_1400016d0_33
#define s_14147dae0_0 s_1400016d0_33
#define s_14147d470_34 s_140212fd0_33
#define s_14147d470_32 s_140214df0_32
#define s_14147c6c0_1 s_1409e96b0_0
#define s_14147c710_32 s_1403acf80_32
#define s_14147c870_33 s_140082520_32
#define s_14147c870_34 s_140082520_32
#define s_14147c870_35 s_14000b5b0_32
#define s_14147cb20_32 s_140001550_32
#define s_14147cb20_34 s_140885620_32
#define s_14147cb20_35 s_14000b5b0_32
#define s_14147cb20_36 s_140001550_33
#define s_14147cd20_32 s_1409e96b0_0
#define s_14147cd20_33 s_1401c2540_0
#define s_14147d470_36 s_1405a9ef0_35
#define s_14147d470_38 s_140068c00_35
#define s_14147d470_39 s_14000bb80_34
#define s_14147d470_40 s_140001830_35
#define s_14147d470_41 s_1401774e0_33
#define s_14147dae0_33 s_14003eee0_32
#define s_14147dae0_34 s_140225460_33
#define s_140d30350_0 s_1400b0140_32
#define s_144db7a60_0 s_140214df0_32

struct s_14147c6c0_32 {
    uint8_t _pad_0x0[2976];
    uint64_t f0xba0_64;
    uint8_t f0xba8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147c6c0_32) == 2985, "");
struct s_14147d470_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[7];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d470_35) == 192, "");
struct s_14147d470_37 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d470_37) == 2352, "");
struct s_14147d470_42 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d470_42) == 32, "");
struct s_14147d470_43 {
    uint8_t _pad_0x0[28336];
    uint32_t f0x6eb0_32;
    union { uint32_t f0x6eb4_32; float f0x6eb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d470_43) == 28344, "");
struct s_14147dae0_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147dae0_32) == 28280, "");
#define s_14147c620_32 class_1462e6510
#define s_14147c710_0 class_1462e6510
#define s_14147c830_0 class_1462e6510
#define s_14147cb20_33 class_1462e6510
#define s_14147dae0_35 class_1463e5de0
#define s_14147c870_0 class_1465cc290
#define s_14147ca80_0 class_1465cc290
#define s_14147cb20_0 class_1465cc290
#define s_14147d470_0 class_1465cc290

struct class_1465cc290;
struct s_1400b0140_32;
struct s_1409e96b0_0;
#define s_14147c710_0 class_1462e6510
struct class_1462e6510;
#define s_14147c830_0 class_1462e6510
struct class_1462e6510;
#define s_14147ca80_0 class_1465cc290
struct class_1465cc290;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140214df0_32;

extern uint32_t g_14a94ba4c;
extern uint32_t g_14a94bacc;
extern uint32_t g_14a94bad0;
extern uint32_t g_14a94bad4;
extern uint32_t g_14a94bad8;
extern uint32_t g_14a94baec;

void sub_14147c6c0(uint32_t a1, struct s_14147c6c0_1 *a2);
int32_t sub_14147c710(struct s_14147c710_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_14147c7b0(uint32_t a1);
int8_t sub_14147c7e0(struct s_140d30350_0 *a1);
int32_t sub_14147c7f0(uint32_t a1);
int32_t sub_14147c830(struct s_14147c830_0 *a1);
int8_t sub_14147c870(struct class_1465cc290 *a1);
uint128_t sub_14147ca20(struct s_144db7a60_0 *a1, uint128_t a2);
uint128_t sub_14147ca80(struct s_14147ca80_0 *a1);
int32_t sub_14147cb20(struct class_1465cc290 *a1);
int8_t sub_14147cd20(struct s_14147cd20_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9);
void sub_14147d0f0(struct s_14147d0f0_0 *a1);
uint128_t sub_14147d120(void *a1, struct s_14147d120_1 *a2, void *a3, uint128_t a4, uint32_t a5);
void sub_14147d470(struct class_1465cc290 *a1);
void sub_14147dae0(struct s_14147dae0_0 *a1);

#ifdef __cplusplus
}
#endif
