#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14481f1c0_1 s_14330b5c0_32
#define s_14481f1c0_32 s_141278c90_32
#define s_14481f1c0_33 s_140006c10_32
#define s_14481f470_3 s_14029af50_34
#define s_14481f470_32 s_140003730_35
#define s_14481f470_33 s_1400065c0_32
#define s_14481f470_34 s_1400065c0_32
#define s_144820690_0 s_1400c3e00_32
#define s_144820700_0 s_1400c3e00_32
#define s_1406d25e0_0 s_14016dd30_0
#define s_144818ee0_0 s_144818a40_1
#define s_144818a40_1 s_140003fc0_0
#define s_14481ae30_0 s_14002cb00_35

struct s_14481f100_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481f100_1) == 49, "");
#define s_14481f170_0 class_14667fee0
#define s_144820760_1 class_14667fee0

struct class_14667fee0;
struct s_14016dd30_0;
struct s_140003fc0_0;
struct s_14002cb00_35;
struct s_14481f100_1;
struct s_14330b5c0_32;
struct s_14029af50_34;
struct s_1400c3e00_32;
struct s_1400c3e00_32;

extern const uint8_t g_14667fee0[];
extern uint8_t g_149e4fc60[];

void sub_14481f170(struct class_14667fee0 *a1);
uint64_t class_14667fee0__vf1(void);
int32_t class_14667fee0__vf11(uint64_t a1, struct s_144818ee0_0 *a2);
int32_t sub_144820690(struct s_144820690_0 *a1);
int32_t sub_144820700(struct s_144820700_0 *a1);

#ifdef __cplusplus
}
#endif
