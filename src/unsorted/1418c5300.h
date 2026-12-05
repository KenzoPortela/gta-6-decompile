#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c5890_0 s_1410ef120_0
#define s_1418c5300_34 s_140001440_34
#define s_1418c5300_35 s_140001440_34
#define s_1418c5300_36 s_140001440_34
#define s_1418c5300_37 s_140001440_34
#define s_1418c5300_38 s_140001440_34
#define s_1418c5300_39 s_140001440_34
#define s_1418c5300_40 s_140001440_34
#define s_1418c5300_41 s_140001440_34
#define s_1418c58b0_0 s_14018aa50_32
#define s_1418c58b0_33 s_1400dbe70_16

struct s_1418c5300_32 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5300_32) == 26, "");
struct s_1418c5300_33 {
    uint8_t _pad_0x0[14456];
    uint32_t f0x3878_32;
    uint32_t f0x387c_32;
    uint32_t f0x3880_32;
    uint32_t f0x3884_32;
    uint32_t f0x3888_32;
    uint32_t f0x388c_32;
    uint32_t f0x3890_32;
    uint8_t _pad_0x3894[4];
    uint32_t f0x3898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5300_33) == 14492, "");
struct s_1418c58b0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c58b0_32) == 80, "");
#define s_1418c5300_0 class_1465a9a80

#define s_1418c5300_0 class_1465a9a80
struct class_1465a9a80;
struct s_1410ef120_0;
struct s_14018aa50_32;

void sub_1418c5300(struct s_1418c5300_0 *a1, uint32_t a2);
uint64_t sub_1418c5890(struct s_1418c5890_0 *a1, uint32_t a2);
void *sub_1418c58b0(struct s_1418c58b0_0 *a1);

#ifdef __cplusplus
}
#endif
