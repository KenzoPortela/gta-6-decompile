#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd70e0_32 s_140a3da50_32
#define s_141fd70e0_33 s_140068730_0
#define s_141fd70e0_34 s_140001440_34

struct s_141fd70e0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[632];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[100];
    uint32_t f0x334_32;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[36872];
    uint32_t f0x9350_32;
    uint8_t _pad_0x9354[103644];
    uint64_t f0x22830_64;
    uint16_t f0x22838_16;
    uint16_t f0x2283a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd70e0_0) == 141372, "");

struct s_141fd70e0_0;

uint64_t sub_141fd70e0(struct s_141fd70e0_0 *a1);

#ifdef __cplusplus
}
#endif
