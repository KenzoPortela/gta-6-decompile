#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a22e00_1 s_14052fd40_0
#define s_142a22bd0_1 s_141d578c0_1
#define s_142a22c40_32 s_140bb2c30_34
#define s_142a22ca0_0 s_142a22c40_32
#define s_142a22ed0_0 s_142a22e00_32
#define s_142a22ed0_32 s_140057970_32

struct s_142a22e00_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a22e00_32) == 20, "");
#define s_142a22e00_0 class_14631cb10

struct class_14631cb10;
struct s_14052fd40_0;
struct s_141d578c0_1;
struct s_140bb2c30_34;
struct s_14052fd40_0;
struct s_142a22e00_32;

extern uint32_t g_146976fc8;

int8_t class_14631cb10__vf3(uint64_t a1, void *a2);
void *class_14631cb10__vf4(uint64_t a1, void *a2);
void *sub_142a22c90(void);
int32_t sub_142a22ca0(struct s_142a22ca0_0 *a1, uint32_t a2);
void sub_142a22ed0(struct s_142a22ed0_0 *a1, uint32_t a2, void *a3);
void sub_142a233e0(void *a1);

#ifdef __cplusplus
}
#endif
