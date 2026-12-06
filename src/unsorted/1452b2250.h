#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b2250_2 s_140001550_33
#define s_1452b2250_16 s_1411cd590_32
#define s_1452b2250_33 s_14021ce70_0

struct s_1452b2250_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b2250_32) == 32, "");

struct s_140001550_33;

void sub_1452b2250(uint32_t a1, void *a2, struct s_1452b2250_2 *a3);

#ifdef __cplusplus
}
#endif
