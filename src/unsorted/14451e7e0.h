#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451e920_33 s_142460c80_1
#define s_14451e920_32 s_14451e860_32
#define s_14451e860_33 s_140c03aa0_0
#define s_14451e920_34 s_142cf94b0_16

struct s_14451e860_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451e860_32) == 33, "");
#define s_14451e920_0 class_146625f20

struct class_146625f20;

int32_t sub_14451e920(struct class_146625f20 *a1);

#ifdef __cplusplus
}
#endif
