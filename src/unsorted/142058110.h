#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142058110_0 s_1406d2e80_0
#define s_142058110_32 s_140001550_32
#define s_142058110_33 s_140003a10_33
#define s_142058110_34 s_140003fc0_33
#define s_142058110_35 s_140003a10_33
#define s_142058110_36 s_140003a10_33
#define s_142058110_37 s_140003a10_33
#define s_142058110_38 s_140003a10_33

struct s_142058110_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[48];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[23];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[23];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[15];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[3];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[1763];
    uint32_t f0x830_32;
    uint8_t _pad_0x834[428];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[28];
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[644];
    uint32_t f0xc8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142058110_1) == 3216, "");

struct s_1406d2e80_0;
struct s_142058110_1;

struct s_142058110_0 *sub_142058110(struct s_142058110_0 *a1, struct s_142058110_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
