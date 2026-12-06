#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582cbb0_32 s_140001440_32
#define s_14582cc40_32 s_140001440_32
#define s_14582cea0_0 s_14582cc40_32
#define s_14582cd00_0 s_140001440_32
#define s_14582cd00_16 s_140424550_32
#define s_14582cd00_32 s_140424550_32
#define s_14582cd70_16 s_14061ad70_37
#define s_14582cd70_32 s_14061ad70_37
#define s_14582cda0_32 s_14000bb80_33
#define s_14582cda0_33 s_140050480_35
#define s_14582ce20_32 s_14000bb80_33
#define s_14582ce20_33 s_140003340_34
#define s_14582cea0_1 s_142cf91c0_32
#define s_14582cea0_33 s_140003340_34
#define s_14582cea0_34 s_140003c30_33
#define s_14582cf30_32 s_140001440_34
#define s_14582cfa0_32 s_14041b7e0_36
#define s_14582cfa0_33 s_1401329f0_0
#define s_14582cfa0_34 s_140006c10_32

struct s_14582cc40_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[176];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[476];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[84];
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582cc40_0) == 848, "");
struct s_14582cea0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582cea0_32) == 1624, "");

struct class_146351ac8;
struct class_1463591a0;
struct s_14004dc20_0;
struct s_14582cc40_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_142cf91c0_32;

extern uint32_t g_149dc5528;

float sub_14582cc40(struct s_14582cc40_0 *a1, struct s_14582cd00_0 *a2);
uint128_t sub_14582ccf0(uint128_t a1, uint128_t a2);
void sub_14582cd00(struct s_14582cd00_0 *a1);
void sub_14582cd30(void);
void sub_14582cd70(struct s_14582cea0_0 *a1, struct s_14582cea0_1 *a2);
float sub_14582cda0(void *a1);
float sub_14582ce20(void *a1);
uint64_t sub_14582cea0(struct s_14582cea0_0 *a1, struct s_14582cea0_1 *a2, void *a3);
uint64_t sub_14582cf30(uint32_t a1, void *a2);
void sub_14582cfa0(uint32_t a1);
float sub_14582d040(void);

#ifdef __cplusplus
}
#endif
