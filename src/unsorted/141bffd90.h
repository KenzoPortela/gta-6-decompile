#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bffd90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[212];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[124];
    uint64_t f0x1e0_64;
    uint8_t f0x1e8_8;
    uint8_t _pad_0x1e9[7];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[20];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[76];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[20];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[23];
    uint8_t f0x2a8_8;
    uint8_t _pad_0x2a9[7];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[23];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[28];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[20];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[8];
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
    uint8_t _pad_0x314[12];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bffd90_0) == 801, "");
#define s_141bffd90_32 class_146628a10

struct class_1465a3d60;
struct s_141bffd90_0;

extern const uint8_t g_1465a4760[];
extern const uint8_t g_1465a4780[];
extern const uint8_t g_1465a47c0[];
extern const uint8_t g_1465a4800[];

void *sub_141bffd90(struct s_141bffd90_0 *a1);

#ifdef __cplusplus
}
#endif
