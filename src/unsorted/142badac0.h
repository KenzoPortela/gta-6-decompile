#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142badac0_0 s_1400554e0_0
#define s_142badb70_0 s_142badac0_0
#define s_142badb00_0 s_1400554e0_0
#define s_142badd80_0 s_142badb00_0
#define s_142badb00_32 s_140080c20_0
#define s_142badf30_34 s_142bad850_34
#define s_142badf30_35 s_140001830_35
#define s_142badf30_36 s_140040120_33

struct s_142badb00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142badb00_33) == 24, "");
struct s_142badba0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142badba0_32) == 24, "");
struct s_142baddb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142baddb0_32) == 24, "");
struct s_142baddb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142baddb0_33) == 24, "");
struct s_142badf30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142badf30_32) == 32, "");
struct s_142badf30_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142badf30_33) == 24, "");
struct s_142bae130_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bae130_32) == 24, "");

struct s_1400554e0_0;
struct s_1400554e0_0;
struct s_1400554e0_0;
struct s_1400554e0_0;

extern uint16_t g_14abcdba2;
extern uint64_t g_14abcdba8;
extern uint8_t g_14abcdbc8[];
extern uint32_t g_14abcdbd0;

void sub_142badac0(struct s_142badac0_0 *a1, uint32_t a2);
void *sub_142badb00(struct s_142badb00_0 *a1, uint32_t a2);
void sub_142badb70(struct s_142badb70_0 *a1);
void sub_142badba0(uint32_t a1);
int32_t sub_142badd80(struct s_142badd80_0 *a1);
int8_t sub_142baddb0(uint32_t a1);
void sub_142badf30(void *a1);
void *sub_142bae130(uint32_t a1);

#ifdef __cplusplus
}
#endif
