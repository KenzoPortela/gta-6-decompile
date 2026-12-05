#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e3560_33 s_1400f62e0_33
#define s_1453e3560_34 s_1400065c0_32

struct s_1453e3560_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[6];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e3560_0) == 48, "");
struct s_1453e3560_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e3560_32) == 160, "");

struct s_1453e3560_0;

void sub_1453e3560(struct s_1453e3560_0 *a1);

#ifdef __cplusplus
}
#endif
