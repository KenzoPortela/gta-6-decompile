#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f71c60_32 s_140001550_32
#define s_141f71c60_33 s_140003a10_33
#define s_141f71c60_34 s_140003fc0_33
#define s_141f71c60_35 s_140003a10_33
#define s_141f71c60_36 s_14001b020_1

struct s_141f71c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3852];
    uint32_t f0xf14_32;
    uint32_t f0xf18_32;
    uint16_t f0xf1c_16;
    uint8_t f0xf1e_8;
    uint8_t _pad_0xf1f[1209];
    uint32_t f0x13d8_32;
    uint8_t _pad_0x13dc[4];
    uint32_t f0x13e0_32;
    uint8_t _pad_0x13e4[16];
    uint16_t f0x13f4_16;
    uint8_t f0x13f6_8;
    uint8_t f0x13f7_8;
    uint8_t _pad_0x13f8[16];
    uint32_t f0x1408_32;
    uint64_t f0x140c_64;
    uint8_t f0x1414_8;
    uint8_t f0x1415_8;
    uint32_t f0x1416_32;
    uint8_t _pad_0x141a[2];
    uint8_t f0x141c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f71c60_0) == 5149, "");

struct s_141f71c60_0;

struct s_141f71c60_0 *sub_141f71c60(struct s_141f71c60_0 *a1);

#ifdef __cplusplus
}
#endif
