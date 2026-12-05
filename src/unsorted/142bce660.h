#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bce680_32 s_14021c350_0
#define s_142bce680_33 s_140080c20_0
#define s_142bce680_35 s_14011b580_35
#define s_142bcfcb0_0 s_1401a0620_0
#define s_142bcff70_1 s_1400095e0_32
#define s_142bcff70_32 s_1400095e0_32

struct s_142bce680_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bce680_34) == 24, "");

struct s_1401a0620_0;
struct s_1400095e0_32;

extern uint32_t g_147bdf9f8;
extern uint32_t g_147bdf9fc;
extern uint64_t g_147bdfa70;
extern uint64_t g_147bdfa80;
extern uint32_t g_147bdfa88;
extern uint32_t g_14ab75f94;

int32_t sub_142bce660(void *a1);
void sub_142bce680(void);
void sub_142bcfcb0(struct s_142bcfcb0_0 *a1, uint32_t a2);
void *sub_142bcfe90(uint32_t a1);
void sub_142bcff70(uint32_t a1, struct s_142bcff70_1 *a2);

#ifdef __cplusplus
}
#endif
