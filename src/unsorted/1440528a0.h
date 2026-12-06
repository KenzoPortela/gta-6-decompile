#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144052d20_1 s_144052ce0_16

struct s_1440528a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440528a0_0) == 40, "");
struct s_144052960_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint16_t f0x92_16;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052960_0) == 244, "");
struct s_144052ce0_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052ce0_16) == 44, "");
struct s_144052da0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[7];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[60];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[80];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052da0_0) == 396, "");

struct s_1440528a0_0;
struct s_144052960_0;
struct s_144052ce0_16;
struct s_144052ce0_16;
struct s_144052da0_0;

void sub_1440528a0(struct s_1440528a0_0 *a1);
void sub_144052960(struct s_144052960_0 *a1);
struct s_144052ce0_16 *sub_144052ce0(void);
uint128_t sub_144052d20(uint128_t a1, struct s_144052d20_1 *a2);
void sub_144052d40(uint64_t a1, struct s_1440528a0_0 *a2);
struct s_144052da0_0 *sub_144052d50(void);
void sub_144052d80(uint64_t a1, struct s_144052da0_0 *a2);
void sub_144052d90(uint64_t a1, struct s_144052960_0 *a2);
struct s_144052da0_0 *sub_144052da0(struct s_144052da0_0 *a1);

#ifdef __cplusplus
}
#endif
