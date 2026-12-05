#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141449a70_1 s_1400016d0_33
#define s_141449a70_32 s_140001550_32
#define s_141449a70_36 s_140003a10_33
#define s_141449a70_37 s_14001a000_35
#define s_141449a70_38 s_140003a10_33
#define s_14144ad10_0 s_14001b8c0_0
#define s_14144aee0_0 s_1400f9050_37
#define s_14144aef0_1 s_140051d40_34
#define s_14144aef0_32 s_1409a12c0_33
#define s_14144aef0_33 s_14005b6d0_0
#define s_14144aef0_34 s_140001440_32
#define s_14144aef0_35 s_14005b6d0_0
#define s_14144aef0_36 s_1400019e0_34

struct s_141449a70_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[218];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449a70_33) == 343, "");
struct s_141449a70_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449a70_34) == 376, "");
struct s_141449a70_39 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449a70_39) == 1112, "");
struct s_141449a70_40 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[76];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[728];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449a70_40) == 1088, "");
#define s_14144aef0_0 class_1465007f0
#define s_14144b660_0 class_1465007f0
#define s_141449a70_35 class_146699e40

struct class_1465007f0;
struct s_1400016d0_33;
struct s_14001b8c0_0;
struct s_1400f9050_37;
struct s_140051d40_34;

extern uint32_t g_148f235a0;
extern uint32_t g_148f235a4;
extern uint32_t g_148f235a8;
extern uint32_t g_148f235ac;
extern uint32_t g_148f235b0;
extern uint32_t g_148f235b4;
extern uint32_t g_148f235b8;
extern uint32_t g_148f235bc;
extern uint32_t g_148f235c0;
extern uint32_t g_148f235c4;
extern uint32_t g_148f235c8;
extern uint32_t g_148f235cc;
extern uint32_t g_148f235d0;
extern uint32_t g_148f235d4;
extern uint32_t g_148f235d8;
extern uint32_t g_148f235dc;
extern uint32_t g_148f235e0;
extern uint32_t g_148f235e4;
extern uint32_t g_148f235e8;
extern uint32_t g_148f235ec;
extern uint32_t g_148f235f0;
extern uint32_t g_148f235f4;
extern uint32_t g_148f235f8;
extern uint32_t g_148f235fc;

float sub_14144ad10(struct s_14144ad10_0 *a1, float a2);
uint128_t sub_14144ad60(void *a1, float a2, float a3);
uint64_t sub_14144ae20(void *a1);
void sub_14144aed0(void *a1, uint128_t a2, uint128_t a3);
void sub_14144aee0(struct s_14144aee0_0 *a1, float a2, float a3);
void sub_14144aef0(struct class_1465007f0 *a1, struct s_14144aef0_1 *a2, void *a3, void *a4);
void sub_14144b660(struct class_1465007f0 *a1);
uint64_t sub_14144b730(float a1, float a2);
int64_t sub_14144b740(float a1);
int8_t sub_14144b760(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
