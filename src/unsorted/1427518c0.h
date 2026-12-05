#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427518c0_0 s_1400016d0_33
#define s_142751a20_0 s_1400016d0_33
#define s_1427524a0_0 s_1400016d0_33
#define s_142752740_0 s_1400016d0_33
#define s_142752740_33 s_1400016d0_33
#define s_142753080_0 s_1400016d0_33
#define s_142751a20_32 s_140068c00_37
#define s_1427524a0_33 s_140068c00_37
#define s_142752740_34 s_140068c00_37
#define s_142752740_36 s_140068c00_37
#define s_142753080_35 s_140068c00_37
#define s_1427518c0_32 s_140001440_34
#define s_142751bd0_33 s_14001b020_1
#define s_142751bd0_34 s_140003fc0_36
#define s_142751bd0_35 s_140003fc0_36
#define s_142752470_32 s_14001b020_1
#define s_1427524a0_32 s_140057810_32
#define s_142752740_32 s_1427524a0_32
#define s_142752740_35 s_1427524a0_32
#define s_142752b70_32 s_140057810_32
#define s_142752fa0_0 s_1400ffe30_32
#define s_142753080_32 s_140001550_32
#define s_142753080_33 s_140003a10_33
#define s_1427532f0_33 s_140001440_34
#define s_142753410_32 s_140003340_34

struct s_142751bd0_0 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[123];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142751bd0_0) == 336, "");
struct s_142751bd0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142751bd0_32) == 156, "");
struct s_142752b70_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[15];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[168];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142752b70_0) == 328, "");
struct s_142752cd0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142752cd0_0) == 344, "");
struct s_1427532f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[26];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427532f0_32) == 52, "");
struct s_142753460_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142753460_32) == 44, "");
struct s_142753650_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142753650_0) == 16, "");
#define s_142753080_34 class_1463e5de0
#define s_142752cd0_32 class_146628a10
#define s_142752cd0_33 class_146628a10

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142751bd0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142752b70_0;
struct s_142752cd0_0;
struct s_1400ffe30_32;
struct s_1400016d0_33;
struct s_142753650_0;

extern uint8_t g_1477bea90[];
extern uint32_t g_1477d89f4;
extern uint32_t g_1477d8a0c;

void sub_1427518c0(struct s_1427518c0_0 *a1);
void sub_142751a20(struct s_142751a20_0 *a1, uint32_t a2);
int8_t sub_142751b90(void);
void sub_142751ba0(void *a1, uint64_t a2, uint64_t a3);
int8_t sub_142751bc0(void);
int32_t sub_142751bd0(struct s_142751bd0_0 *a1);
void sub_142752320(void);
void sub_142752470(void *a1);
void sub_1427524a0(struct s_1427524a0_0 *a1, uint64_t a2);
void sub_142752740(struct s_142752740_0 *a1, uint32_t a2);
int32_t sub_142752b70(struct s_142752b70_0 *a1, uint32_t a2);
void sub_142752cd0(struct s_142752cd0_0 *a1);
void sub_142752fa0(struct s_142752fa0_0 *a1, void *a2, uint32_t a3);
void sub_142752ff0(uint32_t a1);
int8_t sub_142753070(void);
int32_t sub_142753080(struct s_142753080_0 *a1);
int32_t sub_1427532f0(void);
uint64_t sub_142753410(void);
uint64_t sub_142753460(uint64_t a1);
void sub_1427534f0(uint32_t a1);
void sub_1427535c0(void);
void sub_1427535f0(void);
void sub_142753650(struct s_142753650_0 *a1);
void sub_142753690(void);
int32_t sub_1427536d0(void *a1, uint64_t a2);
void sub_1427537a0(uint32_t a1);
void sub_142753940(void *a1, uint32_t a2);
void sub_142753ad0(void);

#ifdef __cplusplus
}
#endif
