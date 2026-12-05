#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142298ba0_33 s_14004d0b0_0
#define s_142298c60_33 s_140073030_34

struct s_142298ba0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298ba0_32) == 80, "");
struct s_142298c60_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[10];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298c60_32) == 64, "");
struct s_142298c60_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[12];
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142298c60_34) == 127, "");

int32_t sub_142298ba0(uint32_t a1);
int32_t sub_142298c60(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
