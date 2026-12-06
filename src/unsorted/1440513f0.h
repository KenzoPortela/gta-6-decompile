#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440513f0_32 s_1416aa870_32
#define s_1440513f0_33 s_14056f5c0_33
#define s_1440513f0_34 s_14056f5c0_33

struct s_1440513f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440513f0_0) == 164, "");
struct s_1440516f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440516f0_0) == 308, "");

struct s_1440513f0_0;
struct s_1440516f0_0;

void sub_1440513f0(struct s_1440513f0_0 *a1);
struct s_1440516f0_0 *sub_1440516a0(void);
void sub_1440516d0(uint64_t a1, struct s_1440516f0_0 *a2);
void sub_1440516e0(uint64_t a1, struct s_1440513f0_0 *a2);
struct s_1440516f0_0 *sub_1440516f0(struct s_1440516f0_0 *a1);

#ifdef __cplusplus
}
#endif
