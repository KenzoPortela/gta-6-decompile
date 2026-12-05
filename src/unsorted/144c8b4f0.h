#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c8bf20_36 s_140a5d040_0
#define s_144c8b5b0_33 s_140057af0_32
#define s_144c8b5b0_34 s_1400535c0_34
#define s_144c8b5b0_35 s_140001440_32
#define s_144c8b5b0_36 s_140003730_35
#define s_144c8bac0_32 s_144c8b5b0_37
#define s_144c8bb00_32 s_144c8b5b0_37
#define s_144c8bbb0_32 s_144c8b5b0_37
#define s_144c8bbf0_34 s_144c8b5b0_37
#define s_144c8b730_33 s_140003340_34
#define s_144c8b730_34 s_140057af0_32
#define s_144c8b870_33 s_140057af0_32
#define s_144c8b870_34 s_1400535c0_34
#define s_144c8b870_35 s_140001440_32
#define s_144c8b870_37 s_14003eee0_32
#define s_144c8ba30_32 s_14023f840_35
#define s_144c8bbf0_1 s_140007de0_32
#define s_144c8bbf0_33 s_140001440_32
#define s_144c8bbf0_35 s_140003fc0_36
#define s_144c8bbf0_36 s_1400705e0_33
#define s_144c8be50_33 s_140057af0_32
#define s_144c8bf20_1 s_140007de0_32
#define s_144c8bf20_32 s_140001550_32
#define s_144c8bf20_33 s_140014c20_0
#define s_144c8bf20_34 s_140007210_32
#define s_144c8bf20_35 s_140003a10_33
#define s_144c8bf20_37 s_140007210_32

struct s_144c8b580_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b580_0) == 160, "");
struct s_144c8b5b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b5b0_32) == 265, "");
struct s_144c8b5b0_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b5b0_37) == 65, "");
struct s_144c8b730_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[252];
    uint32_t f0x10c_32;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[3];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b730_32) == 280, "");
struct s_144c8b870_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b870_32) == 265, "");
struct s_144c8b870_36 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8b870_36) == 2008, "");
struct s_144c8bb40_32 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8bb40_32) == 272, "");
struct s_144c8bbf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[844];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
    uint8_t _pad_0x468[249];
    uint8_t f0x561_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8bbf0_32) == 1378, "");
struct s_144c8be50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8be50_32) == 16, "");
#define s_144c8bbf0_37 class_146217780
#define s_144c8be50_34 class_1466857a0
#define s_144c8ba30_0 class_1466ff8c0
#define s_144c8bac0_0 class_1466ff8c0
#define s_144c8bb00_0 class_1466ff8c0
#define s_144c8bb40_0 class_1466ff8c0
#define s_144c8bbb0_0 class_1466ff8c0
#define s_144c8bbf0_0 class_1466ff8c0

struct class_1466ff8c0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_144c8b580_0;
struct s_140007de0_32;
struct s_140007de0_32;

void sub_144c8b580(struct s_144c8b580_0 *a1);
uint64_t sub_144c8ba30(struct class_1466ff8c0 *a1);
void *sub_144c8bac0(struct class_1466ff8c0 *a1);
void *sub_144c8bb00(struct class_1466ff8c0 *a1);
int8_t sub_144c8bb40(struct class_1466ff8c0 *a1);
void *sub_144c8bbb0(struct class_1466ff8c0 *a1);
void sub_144c8bbf0(struct class_1466ff8c0 *a1, struct s_144c8bbf0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6);
int8_t sub_144c8be10(struct class_1466ff8c0 *a1);
int32_t sub_144c8be50(struct class_1466ff8c0 *a1, struct s_140240750_0 *a2);
void *sub_144c8bf20(struct class_1466ff8c0 *a1, struct s_144c8bf20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
