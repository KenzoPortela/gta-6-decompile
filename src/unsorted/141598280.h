#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141598410_0 s_1406d1780_3
#define s_1415984e0_0 s_1406d1780_3
#define s_141598580_0 s_1406d1780_3
#define s_1415985f0_0 s_1406d1780_3
#define s_1415986c0_0 s_1406d1780_3
#define s_141598750_0 s_1406d1780_3
#define s_141598800_0 s_1406d1780_3
#define s_141598e60_0 s_1406d1780_3
#define s_141598fc0_0 s_1406d1780_3
#define s_1415984e0_32 s_140e69ee0_32
#define s_1415986c0_32 s_140e69ee0_32
#define s_141598e60_32 s_140e69ee0_32
#define s_141598800_32 s_140001550_33
#define s_141598b40_0 s_140558c40_1
#define s_141598e00_0 s_140003fc0_0
#define s_141598f40_2 s_140003fc0_0
#define s_141598fc0_32 s_140e05ef0_33
#define s_1415992e0_1 s_140057970_32
#define s_141599470_16 s_140e900a0_32
#define s_141599470_32 s_140e900a0_32
#define s_145309ff0_0 s_14012eab0_0

struct s_141598650_32 {
    uint8_t _pad_0x0[836];
    uint32_t f0x344_32;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598650_32) == 848, "");
struct s_1415986c0_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[70];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415986c0_33) == 392, "");
struct s_1415986c0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415986c0_34) == 72, "");
struct s_141598750_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[220];
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t _pad_0x106[2];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598750_1) == 268, "");
struct s_141598b70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598b70_32) == 89, "");
struct s_1415992e0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415992e0_32) == 81, "");
struct s_1415997f0_32 {
    uint8_t _pad_0x0[852];
    uint32_t f0x354_32;
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415997f0_32) == 864, "");
#define s_1415987d0_0 class_1462f8a10

struct class_1462f8b00;
struct class_1465f6400;
struct s_1406d1780_3;
struct s_1406d1780_3;
struct s_1406d1780_3;
struct s_1406d1780_3;
struct s_1406d1780_3;
struct s_1406d1780_3;
struct s_141598750_1;
#define s_1415987d0_0 class_1462f8a10
struct class_1462f8a10;
struct s_1406d1780_3;
struct s_140558c40_1;
struct s_140003fc0_0;
struct s_1406d1780_3;
struct s_140003fc0_0;
struct s_1406d1780_3;
struct s_140057970_32;
struct s_14012eab0_0;

extern const uint8_t g_1462f8b00[];

int32_t sub_141598410(struct s_141598410_0 *a1, uint32_t a2);
int32_t sub_1415984d0(struct s_145309ff0_0 *a1, uint32_t a2);
void sub_1415984e0(struct s_1415984e0_0 *a1);
void sub_141598580(struct s_141598580_0 *a1);
void sub_1415985f0(struct s_1415985f0_0 *a1);
void sub_141598650(uint32_t a1, uint8_t a2);
void sub_1415986c0(struct s_1415986c0_0 *a1, uint8_t a2);
void sub_141598750(struct s_141598750_0 *a1, struct s_141598750_1 *a2, uint8_t a3);
void sub_1415987c0(struct s_141598fc0_0 *a1);
void sub_1415987d0(struct s_1415987d0_0 *a1, uint8_t a2, uint8_t a3);
void sub_141598800(struct s_141598800_0 *a1);
struct s_141598b40_0 *sub_141598b40(struct s_141598b40_0 *a1, uint64_t a2, uint32_t a3);
void sub_141598b70(uint64_t a1);
void sub_141598e00(struct s_141598e00_0 *a1);
void sub_141598e60(struct s_141598e60_0 *a1);
void sub_141598f40(uint32_t a1, void *a2, struct s_141598f40_2 *a3);
void sub_141598fc0(struct s_141598fc0_0 *a1);
void sub_1415992e0(uint32_t a1, struct s_1415992e0_1 *a2);
void sub_141599470(uint32_t a1, uint8_t a2);
uint64_t sub_1415997f0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
