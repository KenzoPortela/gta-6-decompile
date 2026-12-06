#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e1820_1 s_1401a1250_0
#define s_1422e1910_0 s_1403873b0_32

struct s_1422e1780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e1780_0) == 84, "");
struct s_1422e1840_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e1840_0) == 26, "");
struct s_1422e19e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e19e0_0) == 116, "");

struct class_146317120;
struct class_146317150;
struct class_146318d70;
struct class_14659e650;
struct s_1422e1780_0;
struct s_1401a1250_0;
struct s_1422e1840_0;
struct s_1403873b0_32;
struct s_1422e19e0_0;

extern uint64_t g_14685fae0;
extern uint64_t g_14685fb00;
extern uint64_t g_14685fb20;
extern uint64_t g_14685fbb8;
extern uint64_t g_14685fc50;
extern uint64_t g_14685fc70;
extern uint64_t g_14685fd08;
extern uint64_t g_14685fe38;
extern uint64_t g_14685fed0;
extern uint8_t g_1468601d0[];
extern uint8_t g_1468601d4[];
extern uint8_t g_1468601d8[];
extern uint8_t g_1468601dc[];
extern uint8_t g_1468601e0[];
extern uint8_t g_1468601e4[];
extern uint8_t g_1468601e8[];
extern uint8_t g_1468601f4[];

uint64_t sub_1422e1540(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422e1560(void);
struct class_14659e650 *sub_1422e1570(void);
struct class_146317120 *sub_1422e1580(void);
struct class_146317150 *sub_1422e15b0(void);
void sub_1422e15e0(uint64_t a1, struct class_146317150 *a2);
uint64_t sub_1422e1600(uint64_t a1, uint32_t a2);
struct class_146318d70 *sub_1422e1620(void);
void sub_1422e1680(uint64_t a1, struct class_146318d70 *a2);
uint64_t sub_1422e16d0(uint64_t a1, uint32_t a2);
uint64_t sub_1422e16f0(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422e1710(void);
void *sub_1422e1720(void);
uint128_t sub_1422e1760(uint128_t a1, void *a2);
void *sub_1422e1780(struct s_1422e1780_0 *a1);
uint64_t sub_1422e1790(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422e17b0(void);
struct class_14659e650 *sub_1422e17c0(void);
void *sub_1422e17d0(void);
uint128_t sub_1422e1800(uint128_t a1, void *a2);
void sub_1422e1820(uint64_t a1, struct s_1422e1820_1 *a2);
int16_t sub_1422e1840(struct s_1422e1840_0 *a1);
uint64_t sub_1422e1850(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422e1870(void);
void *sub_1422e1880(void);
uint128_t sub_1422e18d0(uint128_t a1, void *a2);
void *sub_1422e1910(struct s_1422e1910_0 *a1);
uint64_t sub_1422e1930(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422e1950(void);
struct class_14659e650 *sub_1422e1960(void);
struct class_14659e650 *sub_1422e1970(void);
void *sub_1422e1980(void);
uint128_t sub_1422e19c0(uint128_t a1, void *a2);
void *sub_1422e19e0(struct s_1422e19e0_0 *a1);
uint64_t sub_1422e19f0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
