#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142226130_32 s_140001550_32
#define s_142226130_33 s_140001550_33
#define s_1422269b0_16 s_1407c2e40_1

struct s_142226040_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142226040_0) == 28, "");

struct class_1465b5a10;
struct s_142226040_0;
struct s_1407c2e40_1;

extern uint32_t g_146847660;
extern uint32_t g_146849844;
extern uint64_t g_147446258;
extern uint64_t g_147446270;
extern uint8_t g_14744627a;
extern uint8_t g_14744627b;
extern uint64_t g_147446280;
extern uint8_t g_1474462b0[];
extern uint64_t g_1474462b8;
extern uint64_t g_1474462c0;
extern uint64_t g_1474462c8;
extern uint8_t g_1474462e8[];
extern uint32_t g_1474462ec;
extern uint8_t g_1474462f0[];
extern uint32_t g_1474462f4;
extern uint64_t g_1474462f8;
extern uint8_t g_147446330[];
extern uint64_t g_147446390;
extern uint32_t g_147446398;
extern uint64_t g_1474fa558;
extern uint32_t g_1474fa560;
extern uint8_t g_1474fa564[];
extern uint64_t g_1474fa56c;
extern uint32_t g_14856c6bc;
extern uint8_t g_14856c6c0[];
extern uint64_t g_14856c6c8;
extern uint8_t g_1498f8278;
extern uint64_t g_14a94377c;
extern uint32_t g_14a943790;
extern uint64_t g_14a94379c;
extern uint32_t g_14a958360;
extern uint32_t g_14a958388;
extern uint32_t g_14ab5d018;
extern uint32_t g_14abce280;
extern uint32_t g_14abce2d8;

int64_t sub_142226040(struct s_142226040_0 *a1, uint128_t a2, float a3, uint8_t a4);
void sub_142226130(float a1);
void sub_142226360(uint8_t a1);
uint64_t sub_142226370(void);
void sub_142226430(void);
int32_t sub_1422264d0(void);
void sub_142226990(uint8_t a1);
void sub_1422269a0(uint8_t a1);
struct s_1422269b0_16 *sub_1422269b0(uint8_t a1);
void sub_142226a50(void);
void sub_142226a60(void);

#ifdef __cplusplus
}
#endif
