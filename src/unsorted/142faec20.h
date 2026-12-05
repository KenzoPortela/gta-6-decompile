#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142faec20_1 s_1400016d0_33
#define s_142faec20_32 s_1403c5e10_32
#define s_142faec20_35 s_1403c5e10_32
#define s_142faec20_33 s_1404f4ef0_43
#define s_142faf270_0 s_1404f4ef0_43
#define s_142faec20_34 s_140198c50_33
#define s_142faec20_37 s_140596da0_39
#define s_142faec20_38 s_1400b28f0_35
#define s_142faec20_40 s_140261fe0_0
#define s_142faec20_41 s_1400019e0_34
#define s_142faec20_42 s_14014ede0_38
#define s_142faec20_43 s_1400019e0_34
#define s_142faf140_32 s_140001440_34
#define s_142faf1e0_32 s_140001440_34
#define s_142faf270_32 s_140002320_36
#define s_142faf360_16 s_1412eb2d0_32
#define s_142faf360_32 s_1412eb2d0_32

struct s_142faec20_39 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142faec20_39) == 72, "");
struct s_142faf1a0_2 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[160];
    uint32_t f0x448_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142faf1a0_2) == 1100, "");
#define s_142faec20_0 class_1463b4f30
#define s_142faec20_36 class_146628a10

struct class_1463b4f30;
struct s_1400016d0_33;
struct s_142faf1a0_2;
struct s_1404f4ef0_43;
struct s_1412eb2d0_32;

void *sub_142faf140(uint32_t a1);
uint64_t sub_142faf1a0(int32_t a1, uint32_t a2, struct s_142faf1a0_2 *a3);
void sub_142faf1e0(void *a1);
void sub_142faf270(struct s_142faf270_0 *a1, void *a2);
struct s_142faf360_16 *sub_142faf360(uint8_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
