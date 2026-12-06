#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c2a7f0_0 s_1412d9470_36
#define s_142c2a860_16 s_141509ef0_0
#define s_142c2a860_32 s_140001550_32
#define s_142c2a860_33 s_140003a10_33
#define s_142c2a860_34 s_140003fc0_33
#define s_142c2a8d0_1 s_141509ef0_0
#define s_142c2a8d0_32 s_140001550_32
#define s_142c2a8d0_33 s_140003a10_33
#define s_142c2a8d0_34 s_140003fc0_33
#define s_142c2a990_32 s_140001550_32
#define s_142c2a990_33 s_140003a10_33
#define s_142c2a990_34 s_140003fc0_33

struct s_142c2a720_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c2a720_0) == 68, "");
struct s_142c2a990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c2a990_0) == 68, "");
struct s_142c2aa60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c2aa60_0) == 32, "");

struct class_14659e650;
struct s_142c2a720_0;
struct s_1412d9470_36;
struct s_141509ef0_0;
struct s_141509ef0_0;
struct s_142c2a990_0;
struct s_142c2aa60_0;

extern uint64_t g_1469cf8a8;
extern uint64_t g_1469cfa60;
extern uint64_t g_1469cfd50;
extern uint64_t g_1469cfe60;

void sub_142c2a720(struct s_142c2a720_0 *a1);
void sub_142c2a7f0(struct s_142c2a7f0_0 *a1);
struct class_14659e650 *sub_142c2a850(void);
struct s_142c2a860_16 *sub_142c2a860(void);
void sub_142c2a8d0(uint64_t a1, struct s_142c2a8d0_1 *a2);
struct class_14659e650 *sub_142c2a930(void);
struct s_142c2a990_0 *sub_142c2a940(void);
void sub_142c2a970(uint64_t a1, struct s_142c2a990_0 *a2);
void sub_142c2a980(uint64_t a1, struct s_142c2a720_0 *a2);
struct s_142c2a990_0 *sub_142c2a990(struct s_142c2a990_0 *a1);
struct class_14659e650 *sub_142c2aa10(void);
struct s_142c2aa60_0 *sub_142c2aa20(void);
void sub_142c2aa50(uint64_t a1, struct s_142c2aa60_0 *a2);
struct s_142c2aa60_0 *sub_142c2aa60(struct s_142c2aa60_0 *a1);
struct class_14659e650 *sub_142c2aa80(void);
void sub_142c2aa90(uint64_t a1, struct s_142c2a7f0_0 *a2);

#ifdef __cplusplus
}
#endif
