#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b79c30_33 s_140001440_32
#define s_143b79c30_34 s_140001550_33
#define s_143b79c30_36 s_1404fbb70_58

struct s_143b79c30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79c30_1) == 128, "");
struct s_143b79c30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[209];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
    uint8_t f0xe7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79c30_32) == 232, "");
struct s_143b79c30_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79c30_35) == 88, "");
#define s_143b79c30_2 class_14652e0f0

struct s_143b79c30_1;
#define s_143b79c30_2 class_14652e0f0
struct class_14652e0f0;

void class_14652f610__vf1(uint64_t a1, struct s_143b79c30_1 *a2, struct s_143b79c30_2 *a3);

#ifdef __cplusplus
}
#endif
