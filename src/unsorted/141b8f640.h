#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8f640_32 s_14003bf10_33
#define s_1406fcdc0_0 s_1406fcd40_0
#define s_1406fcd40_0 s_1400f9050_37

struct s_141b8f640_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[60];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8f640_33) == 168, "");
#define s_141b8f640_34 class_146628a10
#define s_141b8f750_32 class_146628a10

struct s_1400f9050_37;

void *sub_141b8f640(struct s_1406fcdc0_0 *a1);
void *sub_141b8f750(void);

#ifdef __cplusplus
}
#endif
