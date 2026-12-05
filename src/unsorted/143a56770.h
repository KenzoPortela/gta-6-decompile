#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a56770_0 s_1400016d0_33
#define s_143a56770_32 s_140bc1710_0
#define s_143a56770_2 s_1403ddab0_33
#define s_143a56770_34 s_142d8e130_32
#define s_143a56770_35 s_1401f7500_130
#define s_143a56770_37 s_140590360_32
#define s_143a56770_38 s_140590360_32
#define s_143a56770_39 s_140080cb0_32

struct s_143a56770_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a56770_1) == 24, "");
struct s_143a56770_36 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1623];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a56770_36) == 2938, "");
#define s_143a56770_33 class_1465a56d0

struct s_1400016d0_33;
struct s_143a56770_1;
struct s_1403ddab0_33;

int8_t sub_143a56770(struct s_143a56770_0 *a1, struct s_143a56770_1 *a2, struct s_143a56770_2 *a3);

#ifdef __cplusplus
}
#endif
