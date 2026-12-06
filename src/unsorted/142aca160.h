#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aca1a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[2];
    uint16_t f0x102_16;
    uint8_t _pad_0x104[12];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[12];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[2];
    uint16_t f0x132_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aca1a0_1) == 308, "");
struct s_142aca450_0 {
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
    uint8_t _pad_0xa4[4];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[7];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[7];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[7];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aca450_0) == 308, "");

struct s_142aca1a0_1;
struct s_142aca450_0;

struct s_142aca450_0 *sub_142aca160(void);
void sub_142aca190(uint64_t a1, struct s_142aca450_0 *a2);
void sub_142aca1a0(uint64_t a1, struct s_142aca1a0_1 *a2);
struct s_142aca450_0 *sub_142aca450(struct s_142aca450_0 *a1);

#ifdef __cplusplus
}
#endif
