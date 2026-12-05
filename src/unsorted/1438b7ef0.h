#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438b8380_0 s_1401a14c0_0
#define s_1438b7f40_32 s_140001440_32
#define s_1438b7f40_33 s_1400535c0_34
#define s_1438b8060_32 s_14050cb80_32
#define s_1438b8080_32 s_140001440_32
#define s_1438b8080_33 s_1401af780_32
#define s_1438b80f0_32 s_140001440_32
#define s_1438b80f0_33 s_1401af780_32
#define s_1438b8180_32 s_1403e6e60_35
#define s_1438b83a0_33 s_1401af780_32

struct s_1438b7f40_1 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[68];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b7f40_1) == 288, "");
struct s_1438b8350_32 {
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[660];
    uint8_t f0x371_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b8350_32) == 882, "");
#define s_1438b83a0_32 class_1462e6510
#define s_1438b83a0_0 class_146519440

struct class_146519440;
struct s_1438b7f40_1;
struct s_1401a14c0_0;

void sub_1438b8350(void *a1);
int8_t sub_1438b8380(struct s_1438b8380_0 *a1);
int32_t sub_1438b83a0(struct class_146519440 *a1);

#ifdef __cplusplus
}
#endif
