#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450cab10_32 s_14010bb10_0
#define s_1450c9b40_34 s_1402044c0_0
#define s_1450c9b40_33 s_140014c60_34

struct s_1450c9b40_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c9b40_32) == 48, "");
struct s_1450cac50_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[112];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[368];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450cac50_32) == 740, "");

extern uint8_t g_1484a5c80[];
extern uint32_t g_1484be770;
extern uint32_t g_1484bea60;
extern uint32_t g_1484bed50;
extern uint32_t g_1484bf040;
extern uint32_t g_1484bf330;
extern uint32_t g_1484bf620;
extern uint32_t g_1484bf910;
extern uint32_t g_1484bfc00;
extern uint32_t g_1484bfef0;
extern uint32_t g_1484c01e0;
extern uint32_t g_1484c04d0;
extern uint32_t g_1484c07c0;
extern uint32_t g_1484c0ab0;
extern uint32_t g_1484c0da0;
extern uint32_t g_1484c1090;
extern uint32_t g_1484c1380;
extern uint32_t g_1484c1670;
extern uint32_t g_1484c1960;
extern uint32_t g_1484c1c50;
extern uint8_t g_1484c57f0[];
extern uint8_t g_1484c5810[];
extern uint8_t g_1484c5830[];
extern uint8_t g_1484c5850[];
extern uint8_t g_1484c5870[];
extern uint8_t g_1484c5890[];
extern uint8_t g_1484c58b0[];
extern uint32_t g_1488cd834;

void sub_1450c9b40(void);
int8_t sub_1450ca970(int32_t a1);
uint64_t sub_1450ca9b0(uint64_t a1, void *a2);
int8_t sub_1450caa00(int32_t a1);
uint64_t sub_1450caa60(int32_t a1);
int8_t sub_1450caab0(int32_t a1);
void sub_1450cab10(uint32_t a1);
void sub_1450cac50(void);

#ifdef __cplusplus
}
#endif
