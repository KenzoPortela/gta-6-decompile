#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213fd90_2 s_140051d40_34
#define s_14213fd90_33 s_14007cb10_32

struct s_14213fd90_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[108];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[108];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[108];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[108];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[108];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[108];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[108];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213fd90_32) == 916, "");

struct s_140051d40_34;

int8_t sub_14213fd90(uint8_t a1, uint32_t a2, struct s_14213fd90_2 *a3);

#ifdef __cplusplus
}
#endif
