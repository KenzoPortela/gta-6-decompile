#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439aba80_0 s_1415631c0_0
#define s_1439abcf0_0 s_1415631c0_0
#define s_1439aba80_1 s_140001440_32
#define s_1439aba80_32 s_14013b010_35
#define s_1439aba80_33 s_1405f3eb0_32
#define s_1439abcb0_1 s_141563200_0
#define s_1439abcf0_1 s_141563200_0

struct s_1439aba80_2 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[80];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[39];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[544];
    uint16_t f0x2e0_16;
    uint8_t _pad_0x2e2[22];
    uint8_t f0x2f8_8;
    uint8_t _pad_0x2f9[23];
    uint8_t f0x310_8;
    uint8_t _pad_0x311[23];
    uint8_t f0x328_8;
    uint8_t _pad_0x329[71];
    uint16_t f0x370_16;
    uint8_t _pad_0x372[22];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[23];
    uint8_t f0x3a0_8;
    uint8_t _pad_0x3a1[23];
    uint8_t f0x3b8_8;
    uint8_t _pad_0x3b9[31];
    uint8_t f0x3d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439aba80_2) == 985, "");
struct s_1439abcb0_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[22];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[23];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439abcb0_0) == 148, "");

struct s_1415631c0_0;
struct s_140001440_32;
struct s_1439aba80_2;
struct s_1439abcb0_0;
struct s_141563200_0;
struct s_1415631c0_0;
struct s_141563200_0;

uint64_t sub_1439aba80(struct s_1439aba80_0 *a1, struct s_1439aba80_1 *a2, struct s_1439aba80_2 *a3);
int8_t sub_1439abcb0(struct s_1439abcb0_0 *a1, struct s_1439abcb0_1 *a2, uint32_t a3);
int8_t sub_1439abcf0(struct s_1439abcf0_0 *a1, struct s_1439abcf0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
