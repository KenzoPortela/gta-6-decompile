#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f7080_1 s_140cf23c0_0
#define s_1433f7080_32 s_140003ab0_36
#define s_1433f7260_32 s_1433f7080_32
#define s_1433f7150_32 s_1400b6b50_32
#define s_1433f7620_32 s_14053dc50_33
#define s_144e4df70_0 s_14003bdc0_0

struct s_1433f7320_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7320_1) == 88, "");
struct s_1433f7620_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f7620_0) == 93, "");
#define s_1433f7260_0 class_1464017e0

struct class_1464017e0;
struct s_140cf23c0_0;
struct s_1433f7320_1;
struct s_1433f7620_0;
struct s_14003bdc0_0;

uint64_t sub_1433f7320(struct s_144e4df70_0 *a1, struct s_1433f7320_1 *a2, uint8_t a3);
int32_t sub_1433f7620(struct s_1433f7620_0 *a1);

#ifdef __cplusplus
}
#endif
