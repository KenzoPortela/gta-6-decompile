#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d63c0_34 s_1402c03c0_38
#define s_1416d5d40_32 s_140008a30_3
#define s_1416d5d60_32 s_140003ab0_36
#define s_1416d5e30_3 s_14025ea20_1
#define s_1416d5f60_1 s_1416d5e30_3
#define s_1416d5f60_0 s_14006e3c0_1
#define s_1416d63c0_1 s_140005030_32
#define s_1416d63c0_32 s_14025ea20_1
#define s_140598d50_0 s_14052fd40_0
#define s_14066b190_0 s_140040120_33
#define s_1422ba720_1 s_140007b80_0
#define s_14231ea30_0 s_141b714b0_0
#define s_14530d6f0_0 s_14052fd40_0

struct s_1416d6110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6110_0) == 24, "");
struct s_1416d6110_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6110_3) == 32, "");
struct s_1416d63c0_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d63c0_33) == 40, "");
#define s_1416d5d60_0 class_1461a0f90
#define s_1416d6010_0 class_1461a0f90
#define s_1416d5c10_0 class_146528770

struct class_1461a0f90;
struct class_1461a7660;
struct class_146528770;
struct s_14052fd40_0;
struct s_140040120_33;
#define s_1416d5c10_0 class_146528770
struct class_146528770;
#define s_1416d5d60_0 class_1461a0f90
struct class_1461a0f90;
struct s_14025ea20_1;
struct s_14006e3c0_1;
struct s_14025ea20_1;
#define s_1416d6010_0 class_1461a0f90
struct class_1461a0f90;
struct s_1416d6110_0;
struct s_1416d6110_3;
struct s_140005030_32;
struct s_140007b80_0;
struct s_141b714b0_0;
struct s_14052fd40_0;

extern uint32_t g_146c716f8;
extern uint32_t g_146c71a50;
extern uint32_t g_146c71e00;
extern uint32_t g_146c72060;
extern uint32_t g_1474f94b8;
extern uint32_t g_1474f94bc;

void sub_1416d5c10(struct s_1416d5c10_0 *a1, struct s_140598d50_0 *a2);
float sub_1416d5d40(struct class_146528770 *a1);
void sub_1416d5d60(struct s_1416d5d60_0 *a1, struct s_1416d5e30_3 *a2);
void sub_1416d5e30(void *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d5e30_3 *a4);
void sub_1416d5e70(void *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d5f60_1 *a4);
void *sub_1416d5f10(void *a1);
void sub_1416d5f50(void *a1);
void sub_1416d5f60(struct s_1416d5f60_0 *a1, struct s_1416d5f60_1 *a2);
void sub_1416d5ff0(struct s_14231ea30_0 *a1, void *a2, uint32_t a3, uint8_t a4);
void sub_1416d6010(struct s_1416d6010_0 *a1, struct s_1416d6110_3 *a2);
void sub_1416d60e0(void *a1);
void sub_1416d60f0(void *a1);
void sub_1416d6110(struct s_1416d6110_0 *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d6110_3 *a4);
void sub_1416d6340(struct s_14066b190_0 *a1, void *a2, void *a3);
void sub_1416d63a0(void *a1);
void sub_1416d63b0(void *a1);
uint64_t sub_1416d63c0(struct s_140598d50_0 *a1, struct s_1416d63c0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
