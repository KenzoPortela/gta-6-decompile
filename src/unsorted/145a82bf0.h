#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a82bf0_33 s_145a82bf0_32
#define s_145a82bf0_34 s_145a82bf0_32
#define s_145a82bf0_35 s_145a82bf0_32
#define s_145a82e70_0 s_1402e1a80_40

struct s_145a82bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a82bf0_32) == 16, "");
struct s_145a82df0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3967];
    uint64_t f0xf80_64;
    uint32_t f0xf88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a82df0_0) == 3980, "");
struct s_145a82e40_0 {
    uint8_t _pad_0x0[16072];
    uint32_t f0x3ec8_32;
    uint8_t _pad_0x3ecc[68];
    uint32_t f0x3f10_32;
    uint8_t _pad_0x3f14[4];
    uint32_t f0x3f18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a82e40_0) == 16156, "");
struct s_145a82ea0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[28];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[28];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[28];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint8_t _pad_0x184[28];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[12];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[780];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[300];
    uint64_t f0x600_64;
    uint8_t _pad_0x608[12];
    uint8_t f0x614_8;
    uint8_t _pad_0x615[1];
    uint16_t f0x616_16;
    uint8_t _pad_0x618[312];
    uint64_t f0x750_64;
    uint8_t _pad_0x758[12];
    uint8_t f0x764_8;
    uint8_t _pad_0x765[1];
    uint16_t f0x766_16;
    uint8_t _pad_0x768[312];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[12];
    uint8_t f0x8b4_8;
    uint8_t _pad_0x8b5[1];
    uint16_t f0x8b6_16;
    uint8_t _pad_0x8b8[312];
    uint64_t f0x9f0_64;
    uint8_t _pad_0x9f8[12];
    uint8_t f0xa04_8;
    uint8_t _pad_0xa05[1];
    uint16_t f0xa06_16;
    uint8_t _pad_0xa08[312];
    uint64_t f0xb40_64;
    uint8_t _pad_0xb48[12];
    uint8_t f0xb54_8;
    uint8_t _pad_0xb55[1];
    uint16_t f0xb56_16;
    uint8_t _pad_0xb58[312];
    uint64_t f0xc90_64;
    uint8_t _pad_0xc98[12];
    uint8_t f0xca4_8;
    uint8_t _pad_0xca5[1];
    uint16_t f0xca6_16;
    uint8_t _pad_0xca8[312];
    uint64_t f0xde0_64;
    uint8_t _pad_0xde8[12];
    uint8_t f0xdf4_8;
    uint8_t _pad_0xdf5[1];
    uint16_t f0xdf6_16;
    uint8_t _pad_0xdf8[312];
    uint64_t f0xf30_64;
    uint8_t _pad_0xf38[12];
    uint8_t f0xf44_8;
    uint8_t _pad_0xf45[1];
    uint16_t f0xf46_16;
    uint8_t _pad_0xf48[24];
    uint32_t f0xf60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a82ea0_0) == 3940, "");

struct s_145a82df0_0;
struct s_145a82e40_0;
struct s_1402e1a80_40;
struct s_145a82ea0_0;

void sub_145a82bf0(void);
struct s_145a82df0_0 *sub_145a82df0(struct s_145a82df0_0 *a1);
struct s_145a82e40_0 *sub_145a82e40(struct s_145a82e40_0 *a1);
struct s_145a82e70_0 *sub_145a82e70(struct s_145a82e70_0 *a1);
struct s_145a82ea0_0 *sub_145a82ea0(struct s_145a82ea0_0 *a1);

#ifdef __cplusplus
}
#endif
