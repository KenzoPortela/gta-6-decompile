#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416b5940_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[96];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint16_t f0x114_16;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[1];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[96];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint16_t f0x194_16;
    uint8_t f0x196_8;
    uint8_t _pad_0x197[1];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[96];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint16_t f0x214_16;
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5940_0) == 535, "");
#define s_1416b5830_32 class_146628a10

struct class_14662a820;
struct s_1416b5940_0;

extern const uint8_t g_14662a820[];
extern uint64_t g_149e2d1d0;
extern uint64_t g_149e41d70;

uint64_t class_14662fb50__vf1(uint64_t a1, uint64_t a2);
struct s_1416b5940_0 *sub_1416b5940(struct s_1416b5940_0 *a1);

#ifdef __cplusplus
}
#endif
