#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d4460_0 s_1400f1680_0
#define s_1422d4270_0 s_1401afbd0_36
#define s_1422d4380_0 s_14042cf90_0
#define s_1422d4500_0 s_14041e7b0_33

struct s_1422d4180_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[208];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[40];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d4180_32) == 296, "");
struct s_1422d4460_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d4460_32) == 168, "");
#define s_1422d4180_0 class_14619ce68

struct class_14619ce68;
struct s_1401afbd0_36;
struct s_14042cf90_0;
struct s_1400f1680_0;
struct s_14041e7b0_33;

extern uint32_t g_1474f7410;
extern uint8_t g_1474f7414[];

uint64_t sub_1422d4270(struct s_1422d4270_0 *a1);
void sub_1422d4380(struct s_1422d4380_0 *a1, uint128_t a2);
void sub_1422d43d0(uint128_t a1, uint8_t a2, uint128_t a3);
float sub_1422d4400(uint128_t a1, float a2, float a3, uint32_t a4);
void sub_1422d4460(struct s_1422d4460_0 *a1, uint32_t a2);
uint64_t sub_1422d4500(struct s_1422d4500_0 *a1);

#ifdef __cplusplus
}
#endif
