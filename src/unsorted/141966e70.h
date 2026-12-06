#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141967020_34 s_1400016d0_33
#define s_141967020_37 s_1400016d0_33
#define s_141967020_33 s_14002cd70_0
#define s_141966eb0_0 s_140f03270_0
#define s_141967020_0 s_140f03270_0
#define s_141966eb0_32 s_140001550_32
#define s_141966eb0_33 s_140f03270_33
#define s_141966eb0_34 s_140095b40_1
#define s_141967020_2 s_141967020_1
#define s_141967020_35 s_140007210_32
#define s_141967020_36 s_140007210_32
#define s_141967020_38 s_140014c60_34
#define s_141967020_40 s_1401811e0_34

struct s_141967020_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967020_1) == 34, "");
struct s_141967020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[142];
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967020_32) == 147, "");
#define s_141967020_39 class_1463e5de0

struct s_140f03270_0;
struct s_140f03270_0;
struct s_141967020_1;
struct s_141967020_1;

uint64_t sub_141966e70(uint32_t a1);
void sub_141966eb0(struct s_141966eb0_0 *a1);
void sub_141967020(struct s_141967020_0 *a1, struct s_141967020_1 *a2, struct s_141967020_2 *a3);

#ifdef __cplusplus
}
#endif
