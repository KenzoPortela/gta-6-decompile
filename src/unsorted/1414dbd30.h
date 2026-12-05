#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414dc200_0 s_1400016d0_33
#define s_1414dbd30_32 s_140049ac0_32
#define s_1414dbd30_33 s_14004a9e0_33
#define s_1414dc200_1 s_140005030_32
#define s_1414dc2d0_32 s_140014250_32
#define s_1414dc2d0_34 s_140007210_32
#define s_1420fd9a0_0 s_1400016d0_33

struct s_1414dbd30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[776];
    uint8_t f0x318_8;
    uint8_t f0x319_8;
    uint8_t _pad_0x31a[10];
    uint32_t f0x324_32;
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint32_t f0x32c_32;
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dbd30_0) == 824, "");
struct s_1414dbd30_34 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dbd30_34) == 98, "");
struct s_1414dc2d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc2d0_33) == 24, "");

struct s_1414dbd30_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1400016d0_33;

void sub_1414dbd30(struct s_1414dbd30_0 *a1);
void sub_1414dc200(struct s_1414dc200_0 *a1, struct s_1414dc200_1 *a2, float a3, uint128_t a4, uint32_t a5);
void sub_1414dc2c0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3);
void sub_1414dc2d0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
