#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f9630_32 s_1400016d0_33
#define s_1414fa080_0 s_1400016d0_33
#define s_1414fa030_0 s_140114d70_32
#define s_1414f9630_35 s_140675b60_34
#define s_1414f9630_36 s_140003340_34
#define s_1414f9630_37 s_140088aa0_34
#define s_1414fa040_33 s_140052c00_37
#define s_1414fa0c0_33 s_1408d5e80_39
#define s_1414fa0c0_34 s_140082520_32
#define s_1414fa0c0_35 s_14000b5b0_33
#define s_1414fa0c0_36 s_14062c2a0_32
#define s_1414fa0c0_37 s_140001440_34
#define s_1414fa0c0_38 s_140e61960_34
#define s_1414fa3a0_34 s_140088aa0_34

struct s_1414f9630_33 {
    uint8_t _pad_0x0[4832];
    uint8_t f0x12e0_8;
    uint8_t f0x12e1_8;
    uint8_t _pad_0x12e2[6];
    uint32_t f0x12e8_32;
    uint8_t _pad_0x12ec[1028];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9630_33) == 5876, "");
struct s_1414f9630_34 {
    uint8_t _pad_0x0[547];
    uint8_t f0x223_8;
    uint8_t _pad_0x224[19];
    uint8_t f0x237_8;
    uint8_t _pad_0x238[1776];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9630_34) == 2352, "");
struct s_1414fa040_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa040_32) == 28272, "");
struct s_1414fa3a0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa3a0_33) == 2352, "");
#define s_1414fa0c0_32 class_1462e6510
#define s_1414fa3a0_32 class_1462e6510
#define s_1414fa0c0_0 class_1463c1270
#define s_1414fa3a0_0 class_1463c1270

struct class_1463c1270;
struct s_140114d70_32;
struct s_1400016d0_33;

void sub_1414fa030(struct s_1414fa030_0 *a1);
int8_t sub_1414fa040(uint32_t a1);
int8_t sub_1414fa080(struct s_1414fa080_0 *a1);
void sub_1414fa0c0(struct class_1463c1270 *a1);
void sub_1414fa3a0(struct class_1463c1270 *a1);

#ifdef __cplusplus
}
#endif
