#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dccc10_3 s_14000f7b0_2
#define s_144dcced0_2 s_14000f7b0_2
#define s_144dcfd70_0 s_14000f7b0_2
#define s_144dcc370_32 s_140154180_32
#define s_144dcc370_33 s_14002eb40_36
#define s_144dcc6c0_2 s_140050480_35
#define s_144dcc7c0_3 s_14010ff10_33
#define s_144dcc8f0_32 s_1432ac130_32
#define s_144dccaf0_32 s_14003eee0_32
#define s_144dccdd0_16 s_14007c4d0_32
#define s_144dccdd0_32 s_14007c4d0_32
#define s_144dcced0_32 s_140001140_32
#define s_144dcdff0_32 s_140001140_32
#define s_144dceae0_0 s_140256000_2
#define s_144dceb70_32 s_141422a30_1
#define s_144dcee00_32 s_14002eb40_36
#define s_144dcee00_33 s_14002eb40_36

struct s_144dcc370_0 {
    uint8_t _pad_0x0[1524];
    uint32_t f0x5f4_32;
    uint16_t f0x5f8_16;
    uint8_t _pad_0x5fa[2];
    uint8_t f0x5fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc370_0) == 1533, "");
struct s_144dcc6c0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc6c0_32) == 23, "");
struct s_144dcc820_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc820_2) == 24, "");
struct s_144dcc820_32 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[5];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc820_32) == 22, "");
struct s_144dcc8f0_0 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc8f0_0) == 584, "");
struct s_144dcc8f0_33 {
    uint8_t _pad_0x0[2004];
    uint32_t f0x7d4_32;
    uint8_t _pad_0x7d8[4];
    uint32_t f0x7dc_32;
    uint8_t _pad_0x7e0[4];
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcc8f0_33) == 2024, "");
struct s_144dccc10_0 {
    uint8_t _pad_0x0[166];
    uint8_t f0xa6_8;
    uint8_t _pad_0xa7[1353];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dccc10_0) == 1524, "");
struct s_144dcd260_0 {
    uint8_t _pad_0x0[166];
    uint8_t f0xa6_8;
    uint8_t _pad_0xa7[1293];
    uint16_t f0x5b4_16;
    uint16_t f0x5b6_16;
    uint16_t f0x5b8_16;
    uint16_t f0x5ba_16;
    uint16_t f0x5bc_16;
    uint16_t f0x5be_16;
    uint16_t f0x5c0_16;
    uint16_t f0x5c2_16;
    uint16_t f0x5c4_16;
    uint16_t f0x5c6_16;
    uint16_t f0x5c8_16;
    uint16_t f0x5ca_16;
    uint16_t f0x5cc_16;
    uint16_t f0x5ce_16;
    uint16_t f0x5d0_16;
    uint16_t f0x5d2_16;
    uint16_t f0x5d4_16;
    uint16_t f0x5d6_16;
    uint16_t f0x5d8_16;
    uint16_t f0x5da_16;
    uint16_t f0x5dc_16;
    uint16_t f0x5de_16;
    uint64_t f0x5e0_64;
    uint32_t f0x5e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcd260_0) == 1516, "");
struct s_144dcee00_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[46];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[519];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcee00_0) == 580, "");
struct s_144dcee00_34 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[46];
    uint8_t f0x802_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dcee00_34) == 2051, "");

struct s_14000f7b0_2;
struct s_144dcc370_0;
struct s_140050480_35;
struct s_14010ff10_33;
struct s_144dcc820_2;
struct s_144dcc8f0_0;
struct s_144dccc10_0;
struct s_14000f7b0_2;
struct s_14000f7b0_2;
struct s_144dcd260_0;
struct s_140256000_2;
struct s_144dcee00_0;
struct s_14000f7b0_2;

extern v128_t g_149aea980;
extern v128_t g_149aea990;
extern v128_t g_149aea9a0;
extern v128_t g_149aea9b0;
extern v128_t g_149aea9c0;
extern v128_t g_149aea9d0;
extern v128_t g_149aea9e0;
extern v128_t g_149aea9f0;
extern v128_t g_149aeaa00;
extern v128_t g_149aeaa10;
extern v128_t g_149aeaa20;
extern v128_t g_149aeaa30;
extern v128_t g_149aeaa40;
extern v128_t g_149aeaa50;
extern v128_t g_149aeaa60;
extern v128_t g_149aeaa70;
extern v128_t g_149aeaa80;
extern v128_t g_149aeaa90;
extern v128_t g_149aeaaa0;
extern v128_t g_149aeaab0;
extern v128_t g_149aeaac0;
extern v128_t g_149aeaad0;
extern v128_t g_149aeaae0;
extern v128_t g_149aeaaf0;
extern v128_t g_149aeab00;
extern v128_t g_149aeab10;
extern v128_t g_149aeab20;
extern v128_t g_149aeab30;
extern v128_t g_149aeab40;
extern v128_t g_149aeab50;
extern v128_t g_149aeab60;
extern v128_t g_149aeab70;
extern v128_t g_149aeab80;
extern v128_t g_149aeab90;
extern v128_t g_149aeaba0;
extern v128_t g_149aeabb0;
extern v128_t g_149aeabc0;
extern v128_t g_149aeabd0;
extern v128_t g_149aeabe0;
extern v128_t g_149aeabf0;
extern v128_t g_149aeac00;
extern v128_t g_149aeac10;
extern v128_t g_149aeac20;
extern v128_t g_149aeac30;
extern v128_t g_149aeac40;
extern v128_t g_149aeac50;
extern v128_t g_149aeac60;
extern v128_t g_149aeac70;
extern v128_t g_149aeac80;
extern v128_t g_149aeac90;
extern v128_t g_149aeaca0;
extern v128_t g_149aeacb0;
extern v128_t g_149aeacc0;
extern v128_t g_149aeacd0;
extern v128_t g_149aeace0;
extern v128_t g_149aeacf0;
extern v128_t g_149aead00;
extern v128_t g_149aead10;
extern v128_t g_149aead20;
extern v128_t g_149aead30;
extern v128_t g_149aead40;
extern v128_t g_149aead50;
extern v128_t g_149aead60;
extern v128_t g_149aead70;
extern uint8_t g_149aead80[];
extern uint8_t g_149aeb180[];
extern uint8_t g_149aeb580[];
extern uint64_t g_149aeb588;
extern uint64_t g_149aeb590;
extern uint64_t g_149aeb598;
extern uint64_t g_149aeb5a0;
extern uint64_t g_149aeb5a8;
extern uint64_t g_149aeb5b0;
extern uint64_t g_149aeb5b8;
extern uint64_t g_149aeb5c0;
extern uint64_t g_149aeb5c8;
extern uint8_t g_149aeb5d0[];
extern uint64_t g_149aeb5d8;
extern uint64_t g_149aeb5e0;
extern uint64_t g_149aeb5e8;
extern uint64_t g_149aeb5f0;
extern uint64_t g_149aeb5f8;
extern uint64_t g_149aeb600;
extern uint64_t g_149aeb608;
extern uint64_t g_149aeb610;
extern uint64_t g_149aeb618;
extern uint64_t g_149aeb620;
extern uint64_t g_149aeb628;
extern uint16_t g_14aa34692;
extern uint16_t g_14aa34694;

void sub_144dcc370(struct s_144dcc370_0 *a1);
int32_t sub_144dcc4b0(int16_t a1, void *a2);
int8_t sub_144dcc4d0(void *a1, int32_t a2);
int32_t sub_144dcc500(void *a1, void *a2, void *a3, void *a4);
int8_t sub_144dcc6c0(void *a1, void *a2, struct s_144dcc6c0_2 *a3, void *a4, uint64_t a5);
uint64_t sub_144dcc7a0(uint32_t a1);
void sub_144dcc7c0(void *a1, void *a2, uint8_t a3, struct s_144dcc7c0_3 *a4);
int8_t sub_144dcc820(void *a1, void *a2, struct s_144dcc820_2 *a3, void *a4, uint64_t a5);
void sub_144dcc8e0(void *a1, void *a2, uint128_t a3, uint128_t a4);
void sub_144dcc8f0(struct s_144dcc8f0_0 *a1, void *a2, uint8_t a3);
uint64_t sub_144dccae0(uint32_t a1);
void *sub_144dccaf0(uint32_t a1);
uint64_t sub_144dccb20(uint32_t a1);
int8_t sub_144dccb50(uint32_t a1);
int8_t sub_144dccba0(uint32_t a1);
int8_t sub_144dccbe0(int32_t a1);
void sub_144dccc10(struct s_144dccc10_0 *a1, uint32_t a2, uint64_t a3, struct s_144dccc10_3 *a4, uint64_t a5, uint64_t a6);
void sub_144dccdd0(void *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7);
uint64_t sub_144dcced0(uint8_t a1, uint32_t a2, struct s_144dcced0_2 *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_144dcd240(int16_t a1, int32_t a2);
void sub_144dcd260(struct s_144dcd260_0 *a1, void *a2);
void *sub_144dcd540(void *a1, uint32_t a2, uint32_t a3);
void sub_144dcd580(void *a1, uint128_t a2, uint128_t a3, void *a4);
void sub_144dcd780(uint32_t a1, struct s_14000f7b0_2 *a2, void *a3, void *a4, uint64_t a5);
void sub_144dcd7d0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_144dcdfc0(void *a1, uint64_t a2);
void sub_144dcdff0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_144dceae0(struct s_144dceae0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_144dceb70(uint128_t a1, uint128_t a2, uint128_t a3, uint32_t a4, uint64_t a5);
int8_t sub_144dcec80(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_144dcee00(struct s_144dcee00_0 *a1);
void sub_144dcf8a0(uint128_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144dcf9f0(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144dcfbe0(uint128_t a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144dcfd70(struct s_144dcfd70_0 *a1, void *a2, void *a3, void *a4);
void sub_144dd0050(uint128_t a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144dd01a0(void *a1);

#ifdef __cplusplus
}
#endif
