#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453744f0_33 s_1400525e0_35
#define s_1453744f0_2 s_1406b1d50_2
#define s_1453749c0_0 s_1406b1d50_2
#define s_1453749e0_1 s_1406b1d50_2
#define s_1453744f0_32 s_144787dd0_33
#define s_1453744f0_1 s_144cd6540_1
#define s_1453749e0_0 s_14504e820_0
#define s_1453744f0_34 s_140001830_35
#define s_1453744f0_37 s_140003ab0_36
#define s_1453749e0_33 s_1417a2ca0_33
#define s_1453749e0_34 s_140001830_35

struct s_1453744f0_35 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[651];
    uint8_t f0x5ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453744f0_35) == 1452, "");
struct s_1453744f0_36 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453744f0_36) == 816, "");
struct s_1453749e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453749e0_32) == 32, "");

struct s_144cd6540_1;
struct s_1406b1d50_2;
struct s_1406b1d50_2;
struct s_14504e820_0;
struct s_1406b1d50_2;

extern const uint8_t g_146723ac0[];

uint64_t sub_1453744f0(void *a1, struct s_1453744f0_1 *a2, struct s_1453744f0_2 *a3, uint64_t a4);
void sub_145374930(void *a1, uint32_t a2, struct s_1453749c0_0 *a3, uint8_t a4, uint64_t a5);
void sub_1453749c0(struct s_1453749c0_0 *a1);
void sub_1453749e0(struct s_1453749e0_0 *a1, struct s_1453749e0_1 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
